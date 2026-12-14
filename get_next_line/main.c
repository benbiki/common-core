#include "get_next_line.h"
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>


// int main(int ac,char **av)
// {
    // if(ac != 3)
    //     return(0);
    // int fd1;
    // int fd2;
    // char *line1;
    // char *line2;

    // fd1 = open(av[0],O_RDONLY);
    // fd2 = open(av[2],O_RDONLY);
    // if(fd1 < 0 || fd1 < 0)
    //     return (0);

    // line1 = get_next_line(0);
    // line2 = get_next_line(0);
    // while(line1 )
    // {
        // if(line1 != NULL )
        // {
            // line1 = get_next_line(0);
            // printf("%s",line1);
            // free(line1);
        // }
        // printf("\n");
        // if(line2)
        // {
        //     printf("%s",line2);
        //     free(line2);
        //     line2 = get_next_line(0);
        // }
    // }
    // close(fd1);
    // close(fd2);
// }

int	main(void)
{
    int		fd;
    char	*line;
    int i = 0;
    fd = open("test.txt",  O_CREAT | O_RDWR , 0644);
    write(fd,"hello\nworld\n",12);
    fd = open("test.txt", O_RDONLY);
    while (i < 1)
    {
        line = get_next_line(2);
        printf("%s", line);
        free(line);
        i++;
    }
    close(fd);
    return (0);
}

// int main()
// {
//     char *pp ;
//     pp = strdup("HELLO");
//     pp = malloc( sizeof(char *));
//     printf("%s",pp);
// }
// int main(void)
// {
//     char *pp;

//     pp = strdup("HELLO");
//     free(pp);
//     pp = malloc(sizeof(char *));

//     free(pp);
//     return (0);
// }

//      ************************************************************************************************        */
// int main()
// {
//     char *line;
//     int fd = open("test.txt", O_RDONLY);

//     line = get_next_line(fd);
//     while(line)
//     {
//         printf("%s",line);
//         free(line);
//         line = get_next_line(fd);
//     }
//     close(fd);
// }
// int	main(int argc, char **argv)
// {
// 	int		fd1;
// 	int		fd2;
// 	char	*line1;
// 	char	*line2;

// 	if (argc != 3)
// 		return (1);
// 	fd1 = open(argv[1], O_RDONLY);
// 	fd2 = open(argv[2], O_RDONLY);
// 	if (fd1 < 0 || fd1 < 0)
// 		return (1);
// 	line1 = get_next_line(fd1);
//     line2 = get_next_line(fd2);
// 	printf("%s", line1);
// 	while (line1||line2)
// 	{
//         if(line1)
//         {
//             printf("%s", line1);
//             free(line1);
//             line1 = get_next_line(fd1);
//         }
//         if(line2)
//         {
//             printf("%s", line2);
//             free(line2);
//             line2 = get_next_line(fd2);
//         }
// 	}
//     free(line1);
//     free(line2);
// 	close(fd1);
//     close(fd2);
// 	return (0);
// }

//     char    buf[50];
//     int     fd = open("test.txt",O_RDONLY);
//     int     n;

//     n = read(fd, buf, 5);
//     printf("read %d bytes: [%s]\n", n, buf);
//     n = read(fd, buf, 5);
//     printf("read %d bytes: [%s]\n", n, buf);
//     n = read(fd, buf, 5);
//     printf("read %d bytes: [%s]\n", n, buf);
//     n = read(fd, buf, 5);

// int main(void)
// {
//     int i = 0;

//     while (i <= 100)
//     {
//         printf("\rProgress: %d%%", i);
//         fflush(stdout);
//         usleep(500000);
//         i++;
//     }
//     printf("\n");
//     return (0);
// }
