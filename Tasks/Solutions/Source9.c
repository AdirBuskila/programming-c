#include <stdio.h>
#include <stdlib.h>

char* stringTwice(char* s) {
	int charCount = 0;
	char* start = s;

	// Count the number of characters in the input string
	while (*s) {
		charCount++;
		s++;
	}

	// Allocate memory for the new string (doubled + null terminator)
	char* newStr = (char*)malloc((charCount * 2 + 1) * sizeof(char));
	if (newStr == NULL) {
		printf("Memory allocation failed.\n");
		return NULL; // Return NULL to indicate failure
	}

	char* newStart = newStr; // Preserve the original pointer for return

	// Fill the first part of the new string
	for (int i = 0; i < charCount; i++) {
		*newStr = *start;
		*(newStr + charCount) = *start; // Fill the second half
		newStr++;
		start++;
	}

	newStr = newStart + (charCount * 2); // Move to the end of the allocated memory
	*newStr = '\0'; // Null terminator

	return newStart; // Return the original pointer
}

char appearsMost(char* s) {
	// Step 1: Allocate memory for frequency array
	int pCount[26] = { 0 }; // Array for counts of each letter, initialized to 0
	char* ptr = s;        // Pointer to iterate through the string

	// Step 2: Count frequencies of lowercase letters
	while (*ptr) {
		char curChar = *ptr;
		if (curChar >= 'a' && curChar <= 'z') { // Check if the character is lowercase
			int index = curChar - 'a';         // Calculate index based on 'a'
			pCount[index]++;                   // Increment the corresponding count
		}
		ptr++; // Move to the next character
	}

	// Step 3: Find the letter with the maximum frequency
	int maxFreq = 0;  // Variable to track the highest frequency
	int maxIdx = -1;  // Variable to track the index of the letter with max frequency
	for (int i = 0; i < 26; i++) {
		if (pCount[i] > maxFreq) { // Compare frequencies
			maxFreq = pCount[i];   // Update max frequency
			maxIdx = i;            // Update the index of the most frequent letter
		}
	}

	// Step 4: Return the result
	if (maxIdx == -1) {
		return '\0'; // If no valid letter found, return '\0'
	}
	return (char)(maxIdx + 'a'); // Convert the index to the corresponding letter and return
}

int validString(char* s) {
	char* ptr = s;
	int flc = (*s >= 'A' && *s <= 'Z') ? 1 : 0; // First letter capitelized

	if (flc) { // First letter is Capitalized
		ptr++; // Move to second letter
		int slc = (*ptr >= 'A' && *ptr <= 'Z') ? 1 : 0; // Seoncd letter capitelized
		ptr++; // Move to third letter
		if (slc) { // Second letter is Capitalized
			while (*ptr != '\0') { // Check that all ther rest are also capitalized
				if (*ptr != ' ' && *ptr <= 'z' && *ptr >= 'a')
					return 0;
				ptr++;
			}
		}
		else {// Second letter is NOT Capitalized
			while (*ptr != '\0') { // Check that all ther rest are also not capitalized
				if (*ptr != ' ' && *ptr >= 'A' && *ptr <= 'Z')
					return 0;
				ptr++;
			}
		}
	}
	else { // first letter is not capitalized, check that the rest are also not capitalized
		while (*ptr != '\0') {
			if (*ptr != ' ' && *ptr >= 'A' && *ptr <= 'Z')
				return 0;
			ptr++;
		}
	}
	return 1;
}

char* removeSpaces(char* s) {
	char* ptr = s; // Pointer to traverse the input string
	int count = 0; // Counter to track the number of non-space characters

	// Step 1: Count the number of non-space characters
	while (*ptr != '\0') { // Loop until the end of the string
		if (*ptr != ' ') // If the character is not a space
			count++; // Increment the count
		ptr++; // Move to the next character
	}

	// Step 2: Allocate memory for the new string
	// Allocate enough space for all non-space characters plus the null terminator
	char* str = malloc((count + 1) * sizeof(char));
	ptr = s; // Reset the pointer to the beginning of the input string

	if (str == NULL) { // Check if memory allocation failed
		printf("Memory allocation failed.\n");
		return NULL; // Return NULL to indicate failure
	}

	// Step 3: Copy non-space characters to the new string
	char* pStr = str; // Pointer to traverse the new string
	while (*ptr != '\0') { // Loop until the end of the input string
		if (*ptr != ' ') { // If the character is not a space
			*pStr = *ptr; // Copy the character to the new string
			pStr++; // Move to the next position in the new string
		}
		ptr++; // Move to the next character in the input string
	}

	// Step 4: Add the null terminator to the end of the new string
	*pStr = '\0';

	// Step 5: Return the new string
	return str;
}

int palindrome(char* str) {
	char* start = str, * end = NULL; // Two pointers: start points to the beginning of the string, end will point to the last character.
	int count = 0; // Counter to calculate the length of the string.

	// Step 1: Calculate the length of the string
	while (*start != '\0') { // Traverse the string until the null terminator.
		count++; // Increment the counter for each character.
		start++; // Move to the next character.
	}

	start = str; // Reset start to point to the beginning of the string.
	end = str + (count - 1); // Set end to point to the last character (count - 1 due to 0-based indexing).

	// Step 2: Check for palindrome
	while (start < end) { // Loop until the two pointers meet in the middle.
		if (*start != *end) return 0; // If characters at start and end are not equal, it's not a palindrome.
		start++; // Move start pointer forward.
		end--;   // Move end pointer backward.
	}

	return 1; // If the loop completes without finding mismatched characters, the string is a palindrome.
}



int main()
{
	// 1
	printf("%s\n", stringTwice("abcd"));
	printf("%s\n", stringTwice("adir buskila"));

	// 2
	printf("%c\n", appearsMost("strings seem silly")); // Expected Output: 's'
	printf("%c\n", appearsMost("abcabcabc"));          // Expected Output: 'a'
	printf("%c\n", appearsMost("12345!@#$%z"));         // Expected Output: '\0'

	// 3
	printf("%d\n", validString("This is valid"));
	printf("%d\n", validString("THIS IS VALID"));
	printf("%d\n", validString("this is valid"));
	printf("%d\n", validString("This IS NOT ValiD"));

	// 4
	printf("%s\n", removeSpaces("I  li  ve  in  isra el"));
	printf("%s\n", removeSpaces("  H E LL O WORLD"));
	printf("%s\n", removeSpaces("      "));
	printf("%s\n", removeSpaces("A B C D"));

	// 5
	printf("%d\n", palindrome("tacocat"));
	printf("%d\n", palindrome("racecar"));
	printf("%d\n", palindrome("level"));
	printf("%d\n", palindrome("rotor"));
	printf("%d\n", palindrome("civic"));
	printf("%d\n", palindrome("civic"));
	printf("%d\n", palindrome("notpalindrome"));
	printf("%d\n", palindrome("shoshi"));
	return 0;
}
