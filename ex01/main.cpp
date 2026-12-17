/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 17:28:30 by mel-ouaj          #+#    #+#             */
/*   Updated: 2026/03/01 17:35:41 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iter.hpp"

void    add(int &a)
{
    a++;
}

int main()
{
    int arr[] = {1, 2, 3};
    std::cout << "before : " << std::endl; 
    for (int i = 0; arr[i]; i++)  
        std::cout << arr[i] << std::endl;
    iter(arr, 3, add);
    std::cout << "after : " << std::endl; 
    for (int i = 0; arr[i]; i++)
        std::cout << arr[i] << std::endl;
}