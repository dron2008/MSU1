#include <stdio.h>

void binary_print(int number);
void binary_print(int number)
{
	int index = 8 * sizeof(int) - 1;
	unsigned int mask = 1u << index;
	for (; index >= 0; index--, mask >>= 1)
	{
		if (number & mask)
    {
      printf("1");
    }
    printf("0");
		if (index % 8 == 0)
    {
      printf(" ");
    }
	}
}

int read_two_numbers(int *number1, int *number2);
int read_two_numbers(int *number1, int *number2)
{
	printf("Введите число и степень: ");
	if (scanf("%d %d", number1, number2) != 2)
  {
    return -1;
  }
	if (*number2 < 0)
  {
    return -1;
  }
	return 0;
}

int bit_operation(int number1, int number2);
int bit_operation(int number1, int number2)
{
	unsigned int mask = 1u << (8 * sizeof(int) - 1);
	int max = mask - 1, min = -max - 1;
	int result = number1;

	if (number2 == 0)
  {
    return 1;
  }
	if (number1 == 0)
  {
    return 0;
  }

	while ((number2 & mask) == 0) mask >>= 1;

	while (mask > 1)
	{
		mask >>= 1;
		if (result > 0 && result > max / result)
    {
      return 0;
    }
		if (result < 0 && result < max / result) 
    {
      return 0;
    }
		result *= result;

		if (number2 & mask)
		{
			if (number1 > max / result)
      {
        return 0;
      }
			if (number1 < min / result)
      {
        return 0;
      }
			result *= number1;
		}
	}
	return result;
}

int main(void)
{
	int number1, number2, result;

	if (read_two_numbers(&number1, &number2))
	{
		printf("Некорректные данные\n");
		return 1;
	}

	binary_print(number2);
	printf("= степень %d\n", number2);
	result = bit_operation(number1, number2);
	if (number1 != 0 && result == 0)
	{
		printf("Переполнение int\n");
		return 1;
	}
	printf("Результат = %d\n", result);
	return 0;
}
