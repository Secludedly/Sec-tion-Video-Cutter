/* FUN_00604994 @ 00604994  depth=0 */
/*   str: selected: %s\n */
/*   str: added/selected: %s\n */

void FUN_00604994(int param_1)

{
  char *_Str2;
  int iVar1;
  int iVar2;
  char *_Str1;
  int local_20;
  
  if (*(int *)(param_1 + 0x300) < 2) {
    _Str1 = *(char **)(param_1 + 0xbc);
  }
  else {
    iVar2 = 1;
    do {
      local_20 = param_1 + 0x118;
      _Str2 = (char *)FUN_019ffdb4(local_20,iVar2);
      _Str1 = *(char **)(param_1 + 0xbc);
      iVar1 = strcmp(_Str1,_Str2);
      if (iVar1 == 0) {
        printf("selected: %s\n");
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x300));
  }
  local_20 = param_1 + 0x118;
  FUN_019ae57c(local_20,_Str1,0);
  printf("added/selected: %s\n",*(undefined4 *)(param_1 + 0xbc));
  fflush((FILE *)(_iob_exref + 0x20));
  if (*(int *)(param_1 + 0xbc) == 0) {
    return;
  }
  FUN_0060485c();
  return;
}


