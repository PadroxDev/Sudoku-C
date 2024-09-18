#ifndef RESOURCES_H
#define RESOURCES_H

struct TTF_Font;

// Fonts
extern TTF_Font* f_latoRegular;
extern TTF_Font* f_latoThin;
extern TTF_Font* f_latoLight;

void loadResources();
void disposeResources();

#endif //RESOURCES_H
