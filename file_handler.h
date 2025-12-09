#ifndef FILE_HANDLER_H
#define FILE_HANDLER_H

#include "config.h"

int file_exists(const char *path);
void ensure_data_file();
int find_student_by_id(int id, Student *out, long *position);
void updateStudentRoomInFile(int id);
void increaseMealCount(int id);

#endif // FILE_HANDLER_H
