/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: qboutel <qboutel@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 17:39:34 by qboutel           #+#    #+#             */
/*   Updated: 2025/09/15 17:41:58 by qboutel          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

int main(void) {
  
  randomChump("stackZombie");
  
  Zombie *heapZombie;
  heapZombie = newZombie("HeapZombie");
  heapZombie->announce();
  delete heapZombie;
  
  return (0);
}