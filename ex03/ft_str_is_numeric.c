/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tamamart <tamamart@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 10:08:11 by tamamart          #+#    #+#             */
/*   Updated: 2025/07/17 21:28:36 by tamamart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_numeric(char *str)
{
	int	result;
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] <= 57 && str[i] >= 48))
		{
			result = 1;
		}
		else
		{
			return (0);
		}
		i++;
	}
	if (i == 0)
		return (1);
	return (result);
}
