/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lwoo <lwoo@student.42bangkok.com>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/12 18:56:28 by lwoo              #+#    #+#             */
/*   Updated: 2025/07/13 00:45:22 by lwoo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char *c);

void	generate_chars(int x, int y, int row, int column);

void	rush(int x, int y)
{
	int	row;
	int	column;

	row = 1;
	if (x > 0 && y > 0)
	{
		while (row <= y || column <= x)
		{
			column = 1;
			while (column <= x)
			{
				generate_chars(x, y, row, column);
				if (column == x)
				{
					ft_putchar("\n");
				}
				column++;
			}
			row++;
		}
	}
	else
	{
		ft_putchar("Error!");
	}
}

void	generate_chars(int x, int y, int row, int column)
{
	if (row == 1 && column == 1 || row == 1 && column == x)
	{
		ft_putchar("A");
	}
	else if (row == y && column == 1 || row == y && column == x)
	{
		ft_putchar("C");
	}
	else if (row == 1 || row == y || column == 1 || column == x)
	{
		ft_putchar("B");
	}
	else
	{
		ft_putchar(" ");
	}
}
