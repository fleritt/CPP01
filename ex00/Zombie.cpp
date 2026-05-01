/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ricardo <ricardo@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/01 21:11:47 by ricardo           #+#    #+#             */
/*   Updated: 2026/05/01 22:05:32 by ricardo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(std::string n) : name(n)
{
    std::cout << name << "Reborn." << std::endl;
}

Zombie::~Zombie()
{
    std::cout << name << "Died." << std::endl;
}

void Zombie::announce(void)
{
    std::cout << name << "BraiiiiiiinnnzzzZ..." << std::endl;
}