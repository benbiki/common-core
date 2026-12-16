
#!/bin/bash

PASS=0
FAIL=0

check_ok()
{
    name="$1"
    shift
    output=$(./push_swap "$@" 2>&1)
    if ! echo "$output" | grep -q "^Error$"; then
        echo "PASS: $name"
        PASS=$((PASS + 1))
    else
        echo "FAIL: $name"
        FAIL=$((FAIL + 1))
    fi
}

check_error()
{
    name="$1"
    shift
    output=$(./push_swap "$@" 2>&1)
    count=$(echo "$output" | grep -c "^Error$")

    if [ "$count" -eq 1 ]; then
        echo "PASS: $name"
        PASS=$((PASS + 1))
    else
        echo "FAIL: $name (Error count: $count)"
        FAIL=$((FAIL + 1))
    fi
}

echo "===== VALID OPTIONS ====="

check_ok "Simple" --simple 3 2 1
check_ok "Medium" --medium 3 2 1
check_ok "Complex" --complex 3 2 1
check_ok "Adaptive" --adaptive 3 2 1
check_ok "Bench" --bench 3 2 1
check_ok "Bench before strategy" --bench --simple 3 2 1
check_ok "Bench after strategy" --simple --bench 3 2 1

echo ""
echo "===== INVALID OPTIONS ====="

check_error "Duplicate bench" --bench --bench 3 2 1
check_error "Duplicate simple" --simple --simple 3 2 1
check_error "Two strategies" --simple --medium 3 2 1
check_error "Complex and adaptive" --complex --adaptive 3 2 1
check_error "Unknown option" --unknown 3 2 1
check_error "Unknown after strategy" --simple --unknown 3 2 1
check_error "Unknown after bench" --bench --unknown 3 2 1

echo ""
echo "===== MISSING NUMBERS ====="

check_error "Simple without numbers" --simple
check_error "Bench without numbers" --bench
check_error "Adaptive without numbers" --adaptive

echo ""
echo "===== NUMBER VALIDATION ====="

check_error "Duplicate numbers" 5 5
check_error "Overflow" 2147483648
check_error "Underflow" -2147483649
check_error "Empty argument" ""
check_error "Whitespace argument" "   "

check_ok "Valid integer limits" 2147483647 -2147483648
check_ok "Single string argument" "3 2 1"

echo ""
echo "===== SUMMARY ====="
echo "PASS: $PASS"
echo "FAIL: $FAIL"
