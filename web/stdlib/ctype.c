int isspace(int chr) {
	return (chr == ' ' || chr == '\t' || chr == '\n' || chr == '\r');
}

int toupper(int chr) {
	if (chr >= 'a' && chr <= 'z') {
		return chr + 'A' - 'a';
	}

	return chr;
}

