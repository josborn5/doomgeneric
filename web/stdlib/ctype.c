int isspace(int chr) {
	return (chr == ' ' || chr == '\t' || chr == '\n' || chr == '\r');
}

int toupper(int chr) {
	if (chr >= 'A' && chr <= 'Z') {
		return chr;
	}

	return chr + 'A' - 'a';
}

