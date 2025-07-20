/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   run_philo.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: machaq <machaq@1337.student.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 19:40:13 by machaq            #+#    #+#             */
/*   Updated: 2025/05/31 09:05:51 by machaq           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "philo.h"

void	run_philo(char **av)
{
	if (check_arg(av))
		return ;
	if (ft_atoi(av[1]) == 1)
		create_one_philo(av);
	else
		create_philo(av);
}
