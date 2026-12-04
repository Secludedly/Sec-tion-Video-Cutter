/* FUN_00533f48 @ 00533f48  depth=1 */

void FUN_00533f48(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (DAT_02182d40 != (void *)0x0) {
    if ((0 < DAT_02182d44) &&
       (printf("opt mem left over : %d items\n",DAT_02182d44), 0 < DAT_02182d44)) {
      iVar2 = 0;
      do {
        puVar1 = (undefined4 *)(iVar2 * 8 + (int)DAT_02182d40);
        printf("%s : %s\n",*(undefined4 *)*puVar1,puVar1[1]);
        iVar2 = iVar2 + 1;
      } while (iVar2 < DAT_02182d44);
    }
    free(DAT_02182d40);
    DAT_02182d40 = (void *)0x0;
    DAT_02182d44 = 0;
    DAT_02182d4c = 0;
  }
  return;
}


