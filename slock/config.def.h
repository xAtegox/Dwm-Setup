/* user and group to drop privileges to */
static const char *user  = "nobody";
static const char *group = "nobody";

static const char *colorname[NUMCOLS] = {
	[BACKGROUND] = "#1f1c14",     /* after initialization */
	[INIT] = "#B5976E",           /* after initialization */
	[INPUT] = "#B5976E",          /* during input */
	[FAILED] = "#CC3333",         /* wrong password */
};

/*
 * Xresources preferences to load at startup.
 * Uses the same dwm.* keys as dwm, so the lock screen matches the
 * dwm color scheme. Falls back to the colorname[] values above when
 * a resource is unset.
 */
ResourcePref resources[] = {
		{ "normbgcolor",    STRING, &colorname[BACKGROUND] },
		{ "normfgcolor",    STRING, &colorname[INIT] },
		{ "selbgcolor",     STRING, &colorname[INPUT] },
};

/* treat a cleared input like a wrong password (color) */
static const int failonclear = 1;

/* enable or disable (1 means enable, 0 disable) bell sound when password is incorrect */
static const int xbell = 0;

/* insert grid pattern with scale 1:1, the size can be changed with logosize */
static const int logosize = 75;
static const int logow = 12;	/* grid width and height for right center alignment*/
static const int logoh = 6;

static XRectangle rectangles[9] = {
	/* x	y	w	h */
	{ 0,	3,	1,	3 },
	{ 1,	3,	2,	1 },
	{ 0,	5,	8,	1 },
	{ 3,	0,	1,	5 },
	{ 5,	3,	1,	2 },
	{ 7,	3,	1,	2 },
	{ 8,	3,	4,	1 },
	{ 9,	4,	1,	2 },
	{ 11,	4,	1,	2 },

};
