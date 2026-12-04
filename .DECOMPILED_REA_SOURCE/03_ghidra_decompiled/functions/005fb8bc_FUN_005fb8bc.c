/* FUN_005fb8bc @ 005fb8bc  depth=0 */
/*   str: 1.4.3 */
/*   str: PNG Failed to init png pointer */
/*   str: PNG Failed to init png infopointer */
/*   str: PNG Internal error! */
/*   str: MSGTR_LIBVO_PNG_ErrorOpeningForWriting */
/*   str: PNG Init IO */
/*   str: PNG Write Info */
/*   str: PNG Set BGR Conversion */

undefined4 * FUN_005fb8bc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 *in_EAX;
  undefined4 in_ECX;
  int iVar1;
  char *in_EDX;
  FILE **ppFVar2;
  undefined4 *puVar3;
  undefined4 local_2c;
  FILE *local_1c;
  int *local_18;
  int local_14 [2];
  
  if (param_2 == 2) {
    local_2c = 4;
  }
  else if (param_2 < 3) {
    if (param_2 != 1) goto LAB_005fb8e2;
    local_2c = 0;
  }
  else if (param_2 == 3) {
    local_2c = 2;
  }
  else {
    if (param_2 != 4) goto LAB_005fb8e2;
    local_2c = 6;
  }
  local_18 = (int *)FUN_00687a60("1.4.3",0,0,0);
  local_14[0] = FUN_0067e810(local_18);
  if (local_18 == (int *)0x0) {
    puts("PNG Failed to init png pointer");
  }
  else {
    if (local_14[0] == 0) {
      puts("PNG Failed to init png infopointer");
      FUN_00687200(&local_18,0);
      local_14[1] = 1;
      ppFVar2 = &local_1c;
      puVar3 = in_EAX;
      for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *ppFVar2;
        ppFVar2 = ppFVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      return in_EAX;
    }
    iVar1 = _setjmp(local_18);
    if (iVar1 != 0) {
      puts("PNG Internal error!");
      FUN_00687200(&local_18,local_14);
      fclose(local_1c);
      local_14[1] = 1;
      ppFVar2 = &local_1c;
      puVar3 = in_EAX;
      for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *ppFVar2;
        ppFVar2 = ppFVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      return in_EAX;
    }
    local_1c = fopen(in_EDX,"wb");
    if (local_1c != (FILE *)0x0) {
      puts("PNG Init IO");
      FUN_0067d770(local_18,local_1c);
      FUN_00686660(local_18,0xffffffff);
      FUN_006899f0(local_18,local_14[0],in_ECX,param_1,8,local_2c,0,0,0);
      puts("PNG Write Info");
      FUN_00687f00(local_18,local_14[0]);
      if (param_3 != 0) {
        puts("PNG Set BGR Conversion");
        FUN_00685f50(local_18);
      }
      local_14[1] = 0;
      ppFVar2 = &local_1c;
      puVar3 = in_EAX;
      for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *ppFVar2;
        ppFVar2 = ppFVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      return in_EAX;
    }
    puts("MSGTR_LIBVO_PNG_ErrorOpeningForWriting");
  }
LAB_005fb8e2:
  local_14[1] = 1;
  ppFVar2 = &local_1c;
  puVar3 = in_EAX;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppFVar2;
    ppFVar2 = ppFVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return in_EAX;
}


