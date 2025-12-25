#include <stdio.h>
#include <math.h>

int find(int* arr, int n) {
	int sum = 0;
	int arrSum = 0;
	int i;
	for (i = 0; i <= n; i++)
	{
		sum += i;
	}

	for (i = 0; i < n; i++)
	{
		arrSum += arr[i];
	}
	return sum - arrSum;
}

int binFind(int* arr, int n) {
	int low = 0, high = n - 1, mid;
	while (low <= high) {
		mid = (low + high) / 2;
		if (arr[mid] == mid) {
			low = mid + 1;

		}
		else {
			high = mid - 1;
		}
	}
	return mid;
}

int findPair(int* arr, int k, int key) {
	int low = 0, high = k - 1, mid;
	while (low <= high) {
		mid = (low + high) / 2;
		int index1 = mid * 2, index2 = mid * 2 + 1;
		int sum = arr[index1] + arr[index2];
		if (sum == key) return mid;

		if (sum < key) {
			low = mid + 1;
		}
		else {
			high = mid - 1;
		}

	}
	return -1;
}

int findMin(int* arr, int n, int k) {
	int low = 0, high = n - 1, mid;
	int minDis = 1000;
	int minIdx = 0;
	while (low <= high) {
		mid = (low + high) / 2;
		int dis = abs(arr[mid] - k);
		if (dis < minDis) {
			minDis = dis;
			minIdx = mid;
		}
		if (k < arr[mid]) {
			high = mid - 1;
		}
		else {
			low = mid + 1;
		}
	}
	return arr[minIdx];
}

int findMinCircle(int* a, int n) {
	int low = 0, high = n - 1, mid;
	while (low <= high) {
		mid = (low + high) / 2;
		if (a[mid] > a[high]) {
			low = mid + 1;
		}
		else {
			high = mid - 1;
		}
	}
	return low;
}

int findPosNeg(int* a, int* b, int* pos, int* neg, int n) {
	*pos = n - 1;
	*neg = 0;
	int i;
	while (*pos >= 0 && *neg < n) {

		if (a[*pos] + b[*neg] == 0) return 1;

		if (a[*pos] < abs(b[*neg])) {
			*neg += 1;
		}
		else {
			*pos -= 1;
		}
	}
	*pos = *neg = -1;
	return 0;
}

int findOnes(int* a, int n) {
	int low = 0, high = n - 1, mid;
	if (a[low] == 0) return 0;
	while (low <= high) {
		mid = (low + high) / 2;
		if (a[low] == 1 && a[high] == 1) return (high - low + 1);

		if (a[mid] == 0) {
			high = mid - 1;
		}
		else {
			low = mid + 1;
		}
	}
	return 0;
}

int findPairs(int* a, int n, int d) {
	int low = 0, high = n - 2, mid;
	int midDis = 0;
	while (low <= high) {
		mid = (low + high) / 2;
		midDis = a[mid + 1] - a[mid];

		if (midDis == d) return mid;
		if (midDis > d) {
			high = mid + 1;
		}
		else {
			low = mid - 1;
		}
	}
	return -1;
}

int findMissing(int* a, int* b, int n) {
	int aLow = 0, aHigh = n - 1, aMid;
	int bLow = 0, bHigh = n, bMid;
	while (aLow <= aHigh && bLow <= bHigh) {
		aMid = (aLow + aHigh) / 2;
		bMid = (bLow + bHigh) / 2;

		if (a[aMid] == b[bMid]) {
			aLow = aMid + 1;
			bLow = bMid + 1;
		}
		else {
			aHigh = aMid - 1;
			bHigh = bMid - 1;
		}
	}
	return b[bLow];
}

int findTimes(int* a, int n, int x) {
	int low = 0, high = n - 1, mid;
	int first = -1, last = -1;
	while (low <= high) {
		mid = (low + high) / 2;
		if (a[mid] == x) {
			first = mid;
			high = mid - 1;
		}
		else if (a[mid] > x) {
			high = mid - 1;
		}
		else {
			low = mid + 1;
		}

	}
	low = 0;
	high = n - 1;
	while (low <= high) {
		mid = (low + high) / 2;
		if (a[mid] == x) {
			last = mid;
			low = mid + 1;
		}
		else if (a[mid] > x) {
			high = mid - 1;
		}
		else {
			low = mid + 1;
		}

	}

	if (first != -1 && last != -1) return (last - first + 1);
	return 0;
}

int main()
{
	// 1
	//int arr[] = { 0,5,1,4,2 };
	//int n = 5;
	//int res = find(arr, n);
	//printf("%d\n", res);

	// 2
	//int arr[] = { 0,1,2,4,5 };
	//int n = 5;
	//int res = binFind(arr,n);
	//printf("%d\n", res);

	// 3
	//int arr[] = { 2,1,6,4,9,7,17,12 };
	//int k = 4, key = 10;
	//int res = findPair(arr, k, key);
	//printf("%d\n", res); // 1
	//res = findPair(arr, k, 3);
	//printf("%d\n", res); // 0
	//res = findPair(arr, k, 5);
	//printf("%d\n", res); // -1

	// 4
	//int arr[] = { 1,5,6,8,11,15 };
	//int k = 9,n = 6;
	//int res = findMin(arr,n,k);
	//printf("%d\n", res); // 8
	//res = findMin(arr,n,4);
	//printf("%d\n", res); // 5
	//res = findMin(arr,n,30);
	//printf("%d\n", res); // 15

	// 5
	//int a[] = {11,14,17,1,5,8};
	//int n = 6;
	//int res =  findMinCircle(a,n);
	//printf("%d\n", res); // 3

	// 6
	//int a[] = {1,4,8,11};
	//int b[] = {-20,-15,-11,-3};
	//int pos = 0, neg = 0;
	//int n = 4;
	//int res = findPosNeg(a, b, &pos, &neg,n);
	//printf("res is: %d, i:%d j:%d",res,pos,neg);

	//int a[] = { 1,4,8,11 };
	//int b[] = { -20,-15,-12,-3 };
	//int pos = 0, neg = 0;
	//int n = 4;
	//int res = findPosNeg(a, b, &pos, &neg, n);
	//printf("res is: %d, i:%d j:%d", res, pos, neg);

	// 7
	//int n = 5;
	//int res;
	//int a[] = { 1,1,1,1,1 };
	//int a1[] = { 0,0,0,0,0 };
	//int a2[] = { 1,1,0,0,0 };
	//res = findOnes(a, n);
	//printf("%d\n", res); // 5
	//res = findOnes(a1, n);
	//printf("%d\n", res); // 0
	//res = findOnes(a2, n);
	//printf("%d\n", res); // 2

	// 8 
	//int a[] = { 2,4,7,12,20,31,46 };
	//int n = 7;
	//int d = 8;
	//int res = findPairs(a, n, d);
	//printf("%d\n", res); // 3

	// 9
	//int a[] = {-3,1,10,21,22,31,40};
	//int b[] = {-3,1,10,21,22,23,31,40};
	//int n = 7;
	//int res = findMissing(a, b, n);
	//printf("%d\n", res); // 23

	// 10
	int a[] = { 1,4,6,6,6,7,7,8,11,14,22 };
	int x = 6;
	int n = 11;
	int res = findTimes(a, n, x);
	printf("%d\n", res); // 3
	x = 9;
	res = findTimes(a, n, x);
	printf("%d\n", res); // 0

	return 0;
}