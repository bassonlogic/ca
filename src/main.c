/*
*******************************************************************************
	`ca.c`

	This is the main file for the C Application [CA] manager. It has the
	following features.
	1. Downloader
	2. Package manager

	This program is the middleman between your project and the developer. The
	whole idea is that the developer can easily create new projects and make
	fast progress at the beginning stages of the project by simply using this
	program to do anything relating project architecture. With the downloader
	you can download a template to work with. With the package manager, the
	developer can add any libraries, packages or modules to the project without
	needing to update anything. The package manager moves and writes everything
	for the developer.

	@author 1Pedro9

*******************************************************************************
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "downloader.h"

int main(int argc, char *argv[])
{
	char buffer[50]

	while (1) {
		scanf("%s", buffer);

		if (strcmp(buffer, "init") == 0) {
			init();
		} else if (strcmp(buffer, "add") == 0) {
			scanf("%s", buffer);
		} else if (strcmp(buffer, "quit") == 0) {
			return 0;
		} else {
			printf("CA has no such command, to quit you can enter `quit`\n");
			printf("\nOr you can write any of the following commands\n\n");
			printf("\t`init` - Intialize a project by cloning a template\n");
			printf("\t`add` - Add a package to your project\n");
			continue;
		}
		break;
	}

	return 0;
}
