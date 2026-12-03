/*
*******************************************************************************
	This file is a project downloader and a middleman to the rest of the tools.
	The package manager will be precisely the same just without the downloading
	abilities.

	1. Clone the repo to /tmp/
	2. Copy all the files to this directory
	3. Remove all git project from /tmp/

	@author 1Pedro9 [2026-12-02]
*******************************************************************************
*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
	int decision;

	printf("Welcome to CA [C Applications]\n");
	printf("Please note that we are going to be copying files into\n");
	printf("this directory. This could be an issue if you already have\n");
	printf("files with the same names because it will be overwritten\n");
	printf("Are you ok with this\n\n[y]es or [n]o\n");

	decision = getchar();
	if (decision == 'n' || decision == 'N') {
		fprintf(stderr, "Aborting\n");
		return 0;
	}

	system("rm -rf /tmp/ca_structure");
	system("git clone git@github.com:bassonlogic/ca_structure /tmp/ca_structure");
	system("rm -rf /tmp/ca_structure/.git");
	system("cp -r /tmp/ca_structure/* ./");
	system("mv gitignore .gitignore");
	system("rm -rf /tmp/ca_structure");

	return 0;
}
