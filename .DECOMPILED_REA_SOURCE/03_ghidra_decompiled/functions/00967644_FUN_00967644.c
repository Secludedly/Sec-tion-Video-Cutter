/* FUN_00967644 @ 00967644  depth=2 */

undefined * FUN_00967644(int param_1)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined *local_20;
  
  iVar3 = 0;
  local_20 = (undefined *)0x0;
  while( true ) {
    while( true ) {
      puVar1 = (&PTR_PTR_01e4f380)[iVar3];
      pthread_once(&DAT_02218fa4,&LAB_00967560);
      if (puVar1 == (undefined *)0x0) {
        return local_20;
      }
      iVar2 = FUN_009683c4(puVar1);
      if ((iVar2 != 0) && (param_1 == *(int *)(puVar1 + 0xc))) break;
      iVar3 = iVar3 + 1;
    }
    if (((puVar1[0x11] & 2) == 0) || (local_20 != (undefined *)0x0)) break;
    iVar3 = iVar3 + 1;
    local_20 = puVar1;
  }
  return puVar1;
}


