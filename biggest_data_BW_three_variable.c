#include <stdio.h>

int val_1,val_2,val_3 = 0;
int set_bit = 0;
void check_biggest_int (int val_1, int val_2, int val_3);
void check_same_value (int val_1, int val2, int val_3);


int main ()
{	
	printf ("Enter any Three Interger value: \n");
	
	scanf ("%d %d %d", &val_1, &val_2, &val_3);

	check_biggest_int (val_1, val_2, val_3);

	check_same_value (val_1, val_2, val_3);

}

void check_biggest_int (int val_1, int val_2, int val_3)
{
	printf ("Display_three_given_interger : %d, %d, %d \n",val_1,val_2,val_3);

	printf ("---------------------------RESULT---------------------------\n");

	if ((val_1 > val_2) && (val_1 > val_3))
	{
		printf ("Given_FIRST_Number_is_Higher: %d\n",val_1);
	}
	else if ((val_2 > val_1) && (val_2 > val_3))
	{
		printf ("Given_SECOND_Number_is_Higher: %d\n",val_2);
	}
	else if ((val_3 > val_2) && (val_3 > val_1))
	{
		printf ("Given_THIRD_Number_is_Higher: %d\n",val_3);
	}

	else
	{
		//DO Nothing
	}	
}

void check_same_value (int val_1, int val_2, int val_3)
{

	if ((val_1 == val_2) && (val_3 != val_1))
	{
		printf ("Given_V1_and_V2_are_Same: %d,%d \n",val_1,val_2);
		set_bit = 1;
	}
	else if ((val_2 == val_3) && (val_1 != val_2))
	{
		printf ("Given_V2_and_V3_are_Same: %d,%d \n",val_2,val_3);
		set_bit = 1;
	}
	else if ((val_1 == val_3) && (val_2 != val_1))
	{
		printf ("Given_V1_and_V3_are_Same: %d,%d \n",val_1,val_3);
		set_bit = 1;
	}
	else
	{
		if (set_bit == 1)
		{
			set_bit = 0;
			printf ("ALL_Three_Interger_are_Same: %d, %d, %d \n",val_1,val_2,val_3);	
		}
	}
}
