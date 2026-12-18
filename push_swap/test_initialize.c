
#include "push_swap.h"

int main(void)
{
    t_stack a;
    t_stack b;

    if (initialize_stacks(&a, &b, NULL) == -1)
        ft_printf("PASS: Empty list rejected\n");
    else
        ft_printf("FAIL: Empty list accepted\n");
    return (0);
}
// t_node node;
// t_stack a;
// t_stack b;

// node.value = 42;
// node.next = NULL;
// node.prev = NULL;

// if (initialize_stacks(&a, &b, &node) == -1)
//     return (1);

// ft_printf("A top: %d\n", a.top->value);
// ft_printf("A bottom: %d\n", a.bottom->value);
// ft_printf("A size: %d\n", a.size);












// t_node n1;
// t_node n2;
// t_node n3;
// t_stack a;
// t_stack b;

// n1.value = 30;
// n2.value = 10;
// n3.value = 20;
// n1.next = &n2;
// n2.next = &n3;
// n3.next = NULL;
// n1.prev = NULL;
// n2.prev = &n1;
// n3.prev = &n2;

// if (initialize_stacks(&a, &b, &n1) == -1)
//     return (1);
// ft_printf("A top: %d\n", a.top->value);
// ft_printf("A bottom: %d\n", a.bottom->value);
// ft_printf("A size: %d\n", a.size);
// ft_printf("B top: %p\n", b.top);
// ft_printf("B bottom: %p\n", b.bottom);
// ft_printf("B size: %d\n", b.size);
// return (0);