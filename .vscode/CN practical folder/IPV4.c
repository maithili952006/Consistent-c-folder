// // C program to determine class, Network
// // and Host ID of an IPv4 address
// #include <stdio.h>
// #include <string.h>

// // Function to find out the Class
// char findClass(char str[])
// {
//     // storing first octet in arr[] variable
//     char arr[4];
//     int i = 0;
//     while (str[i] != '.')
//     {
//         arr[i] = str[i];
//         i++;
//     }
//     arr[i] = '\0'; // Null-terminate the string

//     // converting arr[] variable into number for
//     // comparison
//     int ip = 0, j = 1;
//     // Simple way to convert the string octet to an integer is to use atoi()
//     // but the code in the image does it manually:
//     i--;
//     while (i >= 0)
//     {
//         ip = ip + (str[i] - '0') * j;
//         j = j * 10;
//         i--;
//     }
    
//     // The previous loop seems to be missing in the image snippet. 
//     // It should be converting the arr[] to int.
//     // Based on standard conversion logic for the octet stored in arr[]:
//     ip = 0; // Resetting ip just in case
//     for(int k = 0; arr[k] != '\0'; k++) {
//         ip = ip * 10 + (arr[k] - '0');
//     }

//     // Class A
//     if ((ip >= 1) && (ip <= 126))
//     {
//         return 'A';
//     }
//     // Class B
//     else if ((ip >= 128) && (ip <= 191))
//     {
//         return 'B';
//     }
//     // Class C
//     else if ((ip >= 192) && (ip <= 223))
//     {
//         return 'C';
//     }
//     // Class D
//     else if ((ip >= 224) && (ip <= 239))
//     {
//         return 'D';
//     }
//     // Class E
//     else
//     {
//         return 'E';
//     }
// }

// // Function to separate Network ID as well as
// // Host ID and print them
// void separate(char str[], char ipClass)
// {
//     // Initializing network and host array to NULL
//     char network[12], host[12];
//     for (int k = 0; k < 12; k++)
//     {
//         network[k] = '\0';
//         host[k] = '\0';
//     }

//     // for class A, only first octet is Network ID
//     // and rest are Host ID
//     if (ipClass == 'A')
//     {
//         int i = 0, j = 0;
//         // Storing Network ID
//         while (str[i] != '.')
//         {
//             network[j++] = str[i++];
//         }
//         network[j] = '\0'; // Null-terminate
//         i++; // Move past the first dot

//         j = 0;
//         // Storing Host ID
//         while (str[i] != '\0')
//         {
//             host[j++] = str[i++];
//         }
//         host[j] = '\0'; // Null-terminate

//         printf("Network ID is %s\n", network);
//         printf("Host ID is %s\n", host);
//     }

//     // for class B, first two octet are Network ID
//     // and rest are Host ID
//     else if (ipClass == 'B')
//     {
//         int i = 0, j = 0, dotCount = 0;
//         // storing in network[] up to 2nd dot
//         // dotCount keeps track of number of
//         // dots or octets passed
//         while (dotCount < 2)
//         {
//             network[j++] = str[i++];
//             if (str[i] == '.')
//             {
//                 dotCount++;
//             }
//         }
//         network[j] = '\0';
//         i++; // Move past the dot after the 2nd octet
        
//         j = 0;
//         // Storing Host ID
//         while (str[i] != '\0')
//         {
//             host[j++] = str[i++];
//         }
//         host[j] = '\0'; // Null-terminate

//         printf("Network ID is %s\n", network);
//         printf("Host ID is %s\n", host);
//     }

//     // for class C, first three octet are Network ID
//     // and rest are Host ID
//     else if (ipClass == 'C')
//     {
//         int i = 0, j = 0, dotCount = 0;
//         // storing in network[] up to 3rd dot
//         // dotCount keeps track of number of
//         // dots or octets passed
//         while (dotCount < 3)
//         {
//             network[j++] = str[i++];
//             if (str[i] == '.')
//             {
//                 dotCount++;
//             }
//         }
//         network[j] = '\0';
//         i++; // Move past the dot after the 3rd octet

//         j = 0;
//         // Storing Host ID
//         while (str[i] != '\0')
//         {
//             host[j++] = str[i++];
//         }
//         host[j] = '\0'; // Null-terminate

//         printf("Network ID is %s\n", network);
//         printf("Host ID is %s\n", host);
//     }

//     // Class D and E are not divided in Network
//     // and Host ID
//     else
//     {
//         printf("In this Class, IP address is not "
//                "divided into Network and Host ID\n");
//     }
// }

// int main()
// {
//     char str[] = "192.226.12.11";

//     char ipClass = findClass(str);

//     printf("Given IP address belongs to Class %c\n", ipClass);

//     separate(str, ipClass);

//     return 0;
// }




// // C program to determine class, Network
// // and Host ID of an IPv4 address
// #include <stdio.h>
// #include <string.h>

// // Function to find out the Class
// char findClass(char str[])
// {
//     // storing first octet in arr[] variable
//     char arr[4];
//     int i = 0;
//     while (str[i] != '.')
//     {
//         arr[i] = str[i];
//         i++;
//     }
//     arr[i] = '\0'; // Null-terminate the string

//     // converting arr[] variable into number for
//     // comparison
//     int ip = 0, j = 1;
//     // Simple way to convert the string octet to an integer is to use atoi()
//     // but the code in the image does it manually:
//     i--;
//     while (i >= 0)
//     {
//         ip = ip + (str[i] - '0') * j;
//         j = j * 10;
//         i--;
//     }
    
//     // The previous loop seems to be missing in the image snippet. 
//     // It should be converting the arr[] to int.
//     // Based on standard conversion logic for the octet stored in arr[]:
//     ip = 0; // Resetting ip just in case
//     for(int k = 0; arr[k] != '\0'; k++) {
//         ip = ip * 10 + (arr[k] - '0');
//     }

//     // Class A
//     if ((ip >= 1) && (ip <= 126))
//     {
//         return 'A';
//     }
//     // Class B
//     else if ((ip >= 128) && (ip <= 191))
//     {
//         return 'B';
//     }
//     // Class C
//     else if ((ip >= 192) && (ip <= 223))
//     {
//         return 'C';
//     }
//     // Class D
//     else if ((ip >= 224) && (ip <= 239))
//     {
//         return 'D';
//     }
//     // Class E
//     else
//     {
//         return 'E';
//     }
// }

// // Function to separate Network ID as well as
// // Host ID and print them
// void separate(char str[], char ipClass)
// {
//     // Initializing network and host array to NULL
//     char network[12], host[12];
//     for (int k = 0; k < 12; k++)
//     {
//         network[k] = '\0';
//         host[k] = '\0';
//     }

//     // for class A, only first octet is Network ID
//     // and rest are Host ID
//     if (ipClass == 'A')
//     {
//         int i = 0, j = 0;
//         // Storing Network ID
//         while (str[i] != '.')
//         {
//             network[j++] = str[i++];
//         }
//         network[j] = '\0'; // Null-terminate
//         i++; // Move past the first dot

//         j = 0;
//         // Storing Host ID
//         while (str[i] != '\0')
//         {
//             host[j++] = str[i++];
//         }
//         host[j] = '\0'; // Null-terminate

//         printf("Network ID is %s\n", network);
//         printf("Host ID is %s\n", host);
//     }

//     // for class B, first two octet are Network ID
//     // and rest are Host ID
//     else if (ipClass == 'B')
//     {
//         int i = 0, j = 0, dotCount = 0;
//         // storing in network[] up to 2nd dot
//         // dotCount keeps track of number of
//         // dots or octets passed
//         while (dotCount < 2)
//         {
//             network[j++] = str[i++];
//             if (str[i] == '.')
//             {
//                 dotCount++;
//             }
//         }
//         network[j] = '\0';
//         i++; // Move past the dot after the 2nd octet
        
//         j = 0;
//         // Storing Host ID
//         while (str[i] != '\0')
//         {
//             host[j++] = str[i++];
//         }
//         host[j] = '\0'; // Null-terminate

//         printf("Network ID is %s\n", network);
//         printf("Host ID is %s\n", host);
//     }

//     // for class C, first three octet are Network ID
//     // and rest are Host ID
//     else if (ipClass == 'C')
//     {
//         int i = 0, j = 0, dotCount = 0;
//         // storing in network[] up to 3rd dot
//         // dotCount keeps track of number of
//         // dots or octets passed
//         while (dotCount < 3)
//         {
//             network[j++] = str[i++];
//             if (str[i] == '.')
//             {
//                 dotCount++;
//             }
//         }
//         network[j] = '\0';
//         i++; // Move past the dot after the 3rd octet

//         j = 0;
//         // Storing Host ID
//         while (str[i] != '\0')
//         {
//             host[j++] = str[i++];
//         }
//         host[j] = '\0'; // Null-terminate

//         printf("Network ID is %s\n", network);
//         printf("Host ID is %s\n", host);
//     }

//     // Class D and E are not divided in Network
//     // and Host ID
//     else
//     {
//         printf("In this Class, IP address is not "
//                "divided into Network and Host ID\n");
//     }
// }

// // Driver function to test above function
// int main()
// 
//     char str[] = "192.226.12.11";

//     char ipClass = findClass(str);

//     printf("Given IP address belongs to Class %c\n", ipClass);

//     separate(str, ipClass);

//     return 0;
// }




#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    char ip[20];
    int firstOctet;

    printf("Enter IP address: ");
    scanf("%s", ip);   // read as string

    // Extract the first octet (before the first '.')
    firstOctet = atoi(strtok(ip, "."));

    char ipClass;
    if (firstOctet >= 1 && firstOctet <= 126)
        ipClass = 'A';
    else if (firstOctet >= 128 && firstOctet <= 191)
        ipClass = 'B';
    else if (firstOctet >= 192 && firstOctet <= 223)
        ipClass = 'C';
    else if (firstOctet >= 224 && firstOctet <= 239)
        ipClass = 'D';
    else
        ipClass = 'E';

    printf("Class %c\n", ipClass);

    if (ipClass == 'A') {
        printf("Network Id : %d\n", firstOctet);
        printf("Host ID : rest of all address\n");
    }
    else if (ipClass == 'B') {
        printf("Network Id : %d\n", firstOctet);
        printf("Host ID : rest of all address\n");
    }
    else if (ipClass == 'C') {
        printf("Network Id : %d\n", firstOctet);
        printf("Host ID : rest of all address\n");
    }
    else if (ipClass == 'D') {
        printf("Class D is used for Multicast.\n");
    }
    else if (ipClass == 'E') {
        printf("Class E is reserved for experimental purposes.\n");
    }

    return 0;
}



