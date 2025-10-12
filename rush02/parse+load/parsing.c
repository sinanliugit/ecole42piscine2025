/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 13:58:47 by siliu             #+#    #+#             */
/*   Updated: 2025/09/28 17:35:20 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>
//realloc:flexible size;point to new ptr
char	*ft_realloc(char *old_malloc, int old_size, int new_size)
{
	//old malloc:old storage place //new malloc: new applying storage place
	//old size: old malloc stored bytes // new size: the size we want for the new storage
	int	i = 0;
	char	*new_malloc = malloc(new_size);
	if (!new_malloc)
		return 	NULL;
	while (i < old_size)
	{
		new_malloc[i] = old_malloc[i];
		i++;
	}
	free(old_malloc);
	return (new_malloc);
}

char	*ft_readline(int fd)//file descriptor
{
	if (fd < 0)
		return 	(NULL);
	
	char	*line = NULL; //set null means no allocation yet, aim is to store current line
	int	len = 0;// current line longth
	char	c;//current read char or buffer[1]
	char	*temp;//temporary pointer
	int	n = read(fd, &c, 1); //read one time; man read(int fd,*buf,nbyte)
	while (n > 0)
	{
		temp = ft_realloc(line, len, len + 2);//store in temporary variable
		if (!temp)
		{
			free(line);
			return (NULL);
		}
		line = temp; //one byte for new char ,one byte for \0; 
		line[len++] = c;//add new char
		line[len] = '\0'; // add terminator;
		if (c == '\n')//reach new line then break
			break;
		n = read(fd, &c, 1);//read next char
	}
	if (n < 0 || (n == 0 && len == 0))
	{
		free(line);
		return (NULL);
	}
	return (line);
}
/*
int	main(void)
{
	int	fd = open("numbers.dict", O_RDONLY);
	char	*line;
	if (fd < 0)
	{
		//printf ("%s", "Dict Error\n"); //!norminette
		return (-1);
	}
	while ((line = ft_readline(fd)) != NULL)
	{
		printf ("%s", line);
		free(line);
	}
	close(fd);
	return (0);
}
*/
