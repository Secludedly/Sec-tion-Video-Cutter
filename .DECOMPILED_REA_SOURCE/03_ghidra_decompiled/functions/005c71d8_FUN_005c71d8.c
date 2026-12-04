/* FUN_005c71d8 @ 005c71d8  depth=1 */

bool FUN_005c71d8(char *param_1)

{
  FILE *_File;
  undefined1 local_14 [4];
  char local_10;
  char local_f;
  char local_e;
  char local_d;
  
  _File = fopen(param_1,"rb");
  if (_File != (FILE *)0x0) {
    fread(local_14,1,8,_File);
    fclose(_File);
    if (((local_10 == 'f') && (local_f == 't')) && (local_e == 'y')) {
      return local_d == 'p';
    }
  }
  return false;
}


