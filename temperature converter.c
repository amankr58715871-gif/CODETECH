#include<stdio.h> 

double celsiusToFahrenheit(double celcius);
double celsiusToKelvin(double celcius);
double fahrenheitToCelsius(double fahrenheit);
double fahrenheitToKelvin(double fahrenheit);
double kelvinToCelsius(double kelvin);
double kelvinToFahrenheit(double kelvin);

int main(){
	int choice;
	double temperature , convertedTemp;
	
	printf("Temperature Converter:\n");
	printf("1. Celsius to Fahenheit:\n");
	printf("2. Celsius to Kelvin:\n");
	printf("3. Fahrenheit to Celsius:\n");
	printf("4. Fahrenheit to kelvin:\n");
	printf("5. Kelvin to celsius:\n"); 
	printf("6. Kelvin to Fahrenheit:\n");
	printf("Enter your choice(1-6): ");
	scanf("%d",&choice);
	
	printf("Enter the temperature to convert: ");
	scanf("%lf",&temperature);
	
	switch(choice){
		case 1:
			convertedTemp = celsiusToFahrenheit(temperature);
			printf("%.2lf celsius = %.2lf Fahrenheit\n",temperature,convertedTemp);
			break;
		case 2:
			convertedTemp = celsiusToKelvin(temperature);
			printf("%.2lf celsius = %.2lf Kelvin\n",temperature,convertedTemp);
			break;
		case 3:
			convertedTemp = fahrenheitToCelsius(temperature);
			printf("%.2lf Fahrenheit = %2lf Celsius\n",temperature,convertedTemp);
			break;
		case 4:
			convertedTemp = fahrenheitToKelvin(temperature);
			printf("%.2lf Fahrenheit = %.2lf Kelvin\n",temperature,convertedTemp);
			break;
		case 5:
			convertedTemp = kelvinToCelsius(temperature);
			printf("%.2lf Kelvin = %.2lf Celsius\n",temperature,convertedTemp);
			break;
		case 6:
			convertedTemp = kelvinToFahrenheit(temperature);
			printf("%.2lf Kelvin = %.2lf Fahrenheit\n",temperature,convertedTemp);
			break;
		default:
			printf("Invalid choice");
			break;
			
	}	
	return 0;
}
double celsiusToFahrenheit(double celsius){
	return (celsius*9.0/5.0) + 32.0;
}
double celsiusToKelvin(double celsius){
	return celsius + 273.15;
}
double fahrenheitToCelsius(double fahrenheit){
	return (fahrenheit - 32.0)*5.0/9.0;
}
double fahrenheitToKelvin(double fahrenheit){
	return (fahrenheit - 32.0)*5.0/9.0+273.15;
}
double kelvinToCelsius(double kelvin){
	return kelvin - 273.15;
}
double kelvinToFahrenheit(double kelvin){
	return (kelvin - 273.15)*9.0/5.0+32.0;
}
  
  
  