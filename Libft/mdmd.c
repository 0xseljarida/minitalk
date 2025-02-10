#include <signal.h>
#include <unistd.h>
#include "libft.h"
void main(int ac,const char **av)
{
	int	pid;
	if (*av[2] == '0')
	{
		pid = ft_atoi(av[1]);
		kill(pid, SIGUSR1);
	}
}
