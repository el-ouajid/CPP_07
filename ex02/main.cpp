/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/24 01:58:05 by marvin            #+#    #+#             */
/*   Updated: 2026/03/24 01:58:05 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <iostream>

int main()
{
        Array<int> a(5);

        for (unsigned int i = 0; i < a.size(); i++)
            a[i] = i * 2;

        std::cout << "Array a: ";
        for (unsigned int i = 0; i < a.size(); i++)
            std::cout << a[i] << " ";
        std::cout << std::endl;

        Array<int> b(a);

        b[0] = 100;

        std::cout << "Array b (copy of a, modified): ";
        for (unsigned int i = 0; i < b.size(); i++)
            std::cout << b[i] << " ";
        std::cout << std::endl;

        std::cout << "Array a (should NOT change): ";
        for (unsigned int i = 0; i < a.size(); i++)
            std::cout << a[i] << " ";
        std::cout << std::endl;

        Array<int> c;
        c = a;

        c[1] = 200;

        std::cout << "Array c (assigned from a, modified): ";
        for (unsigned int i = 0; i < c.size(); i++)
            std::cout << c[i] << " ";
        std::cout << std::endl;

        std::cout << "Array a (should still NOT change): ";
        for (unsigned int i = 0; i < a.size(); i++)
            std::cout << a[i] << " ";
        std::cout << std::endl;

        // 4️⃣ Test out-of-bounds
        try
        {
            std::cout << a[100] << std::endl;
        }
        catch (std::exception &e)
        {
            std::cout << "Exception caught: out of bounds!" << std::endl;
        }

        return 0;
}