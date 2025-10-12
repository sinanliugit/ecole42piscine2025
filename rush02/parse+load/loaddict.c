/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   loaddict.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: siliu <marvin@42.fr>                       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/28 19:50:11 by siliu             #+#    #+#             */
/*   Updated: 2025/09/28 22:03:02 by siliu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

typedef struct	dict_line{//structure name
	char	*nums;//point to nums;
	char	*word;//point to words;
	int	index;//line index;
}dict_line;//structure name

void	parse_line(char *line, dict_line *dict, int index)
{
	int	i = 0;
	int	flag = 1;// 1-nums area;0-num end,wait word; 2-word area;
	char	*nums_start = line;//this ptr points to the beginning of line,to memorize nums location in str
	char	*word_start = NULL;//this ptr points to begining of word,null means not know yet ;
	while (line[i])//trim \n
	{
		if(line[i] == '\n')
		{
			line[i] = '\0';
			break;
		}
		i++;
	}
	i = 0;
	while (line[i])
	{
		if (flag == 1)
		{
			if(!(line[i] >= '0' && line[i] <= '9'))
			{
				line[i] = '\0';//cut nums
				flag = 0;//num ends
			}
		}
		else if (flag == 0)//num ends
		{
			if((line[i] >= 'a' && line[i] <= 'z') ||
				(line[i] >= 'A' && line[i] <= 'Z'))
			{
				word_start = &line[i];
				flag = 2;//enter word
			}
		}
		i++;
	}
	dict[index].nums = nums_start;
	dict[index].word = word_start;
	dict[index].index = index;
}
/*
void	print_dict(dict_line *dict, int n_lines)
{
	int	i = 0;
	while (i < n_lines)
	{
		printf ("%d, nums='%s', word='%s'\n", //!norminette;
			dict[i].index, dict[i].nums, dict[i].word);
		i++;
	}
}

int	main(void)
{	
	int	i = 0;
	char	line[] = "1000 : thousand\n";
	int	n_lines = 1;
	dict_line *dict = malloc(sizeof(dict_line) * n_lines);
	if(!dict)
		return (1);
	while ( i < n_lines)
	{
		parse_line(line, dict, 0);
		i++;
	}
	print_dict (dict, n_lines);
	free(dict);
	return (0);
}
*/
