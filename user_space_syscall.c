#include<stdio.h>
#include <sys/syscall.h>
#include <unistd.h>
#include <errno.h>
#include <string.h>

#define __NR_cj 300

int main()
{
	int userspace = 0;
	long ret;

	ret = syscall(__NR_cj, &userspace);
	if (ret < 0) {
		printf("System call failed: %s\n", strerror(errno));
	}
	printf("Value retrive from the kernel space userspace=%d ret=%ld\n",userspace, ret);

	return 0 ;
}
