/* FUN_005fbb30 @ 005fbb30  depth=0 */
/*   str: MSGTR_LIBVO_PNG_ErrorInCreatePng */
/*   str: PNG Creating Row Pointers */
/*   str: PNG Writing Image Data */
/*   str: PNG Write End */
/*   str: PNG Destroy Write Struct */

undefined4
FUN_005fbb30(undefined4 param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6)

{
  void *_Memory;
  int iVar1;
  FILE **ppFVar2;
  FILE **ppFVar3;
  FILE *local_3c [5];
  undefined4 local_28;
  int local_20;
  
  _Memory = malloc(param_4 * 4);
  FUN_005fb8bc(param_4,param_5,param_6);
  if (local_20 != 0) {
    free(_Memory);
    puts("MSGTR_LIBVO_PNG_ErrorInCreatePng");
    return 1;
  }
  puts("PNG Creating Row Pointers");
  if (0 < param_4) {
    iVar1 = 0;
    do {
      *(int *)((int)_Memory + iVar1 * 4) = param_2;
      iVar1 = iVar1 + 1;
      param_2 = param_2 + param_5 * param_3;
    } while (iVar1 != param_4);
  }
  puts("PNG Writing Image Data");
  FUN_006876e0(local_28,_Memory);
  ppFVar2 = local_3c + 4;
  ppFVar3 = local_3c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppFVar3 = *ppFVar2;
    ppFVar2 = ppFVar2 + 1;
    ppFVar3 = ppFVar3 + 1;
  }
  local_3c[3] = (FILE *)0x0;
  puts("PNG Write End");
  FUN_00687aa0(local_3c[1],local_3c[2]);
  puts("PNG Destroy Write Struct");
  FUN_00687200(local_3c + 1,local_3c + 2);
  fclose(local_3c[0]);
  free(_Memory);
  return 0;
}


