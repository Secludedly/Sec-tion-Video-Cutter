/* FUN_019bc614 @ 019bc614  depth=2 */

void FUN_019bc614(undefined4 *param_1,undefined4 param_2)

{
  FILE *_File;
  undefined1 *_Memory;
  undefined1 *_Memory_00;
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_294 [11];
  undefined4 local_268;
  undefined1 local_24a;
  int local_238;
  uint local_234;
  undefined4 local_230;
  int local_22c;
  uint local_21c;
  code *local_e4 [2];
  undefined1 *local_dc;
  int local_60 [16];
  int local_20 [4];
  
  FUN_019baa54(param_1,0,0,0,3,0);
  *param_1 = &PTR_FUN_0213cb68;
  param_1[8] = 0;
  param_1[7] = 0;
  _File = (FILE *)FUN_01a0523c(param_2,&DAT_01ce216c);
  if (_File == (FILE *)0x0) {
    param_1[4] = 0xfffffffe;
    return;
  }
  local_294[0] = FUN_006965a0(local_e4);
  local_e4[0] = FUN_01a054bc;
  local_dc = &LAB_01a054dc;
  _Memory = malloc(1);
  _Memory_00 = malloc(1);
  *_Memory = 10;
  *_Memory_00 = 10;
  iVar1 = _setjmp(local_60);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_01bd51c4)("JPEG file \"%s\" is too large or contains errors!\n",param_2);
    *_Memory = 9;
    if (param_1[7] != 0) {
      FUN_00696a70(local_294);
    }
    *_Memory_00 = 9;
    FUN_00696bc0(local_294);
    fclose(_File);
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    if (param_1[7] != 0) {
      FUN_01980b9c(param_1[7]);
      param_1[7] = 0;
      param_1[8] = 0;
    }
    free(_Memory_00);
    free(_Memory);
    param_1[4] = 0xfffffffd;
    return;
  }
  FUN_00696bd0(local_294,0x3e,0x1b0);
  FUN_00698ec0(local_294,_File);
  FUN_00696b30(local_294,1);
  local_24a = 0;
  local_268 = 2;
  local_230 = 3;
  local_22c = 3;
  FUN_00698870(local_294);
  param_1[1] = local_238;
  param_1[2] = local_234;
  param_1[3] = local_22c;
  uVar2 = local_234 * local_238 * local_22c;
  if (DAT_01bd5034 < uVar2) {
                    /* WARNING: Subroutine does not return */
    longjmp(local_60,1);
  }
  uVar3 = FUN_01980b1c(uVar2);
  param_1[7] = uVar3;
  param_1[8] = 1;
  FUN_00697040(local_294);
  if (local_21c < local_234) {
    do {
      local_20[0] = local_22c * local_238 * local_21c + param_1[7];
      FUN_00696dd0(local_294,local_20,1);
    } while (local_21c < local_234);
  }
  FUN_00696a70(local_294);
  FUN_00696bc0(local_294);
  free(_Memory_00);
  free(_Memory);
  fclose(_File);
  return;
}


