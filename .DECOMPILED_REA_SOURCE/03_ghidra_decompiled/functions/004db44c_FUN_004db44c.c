/* FUN_004db44c @ 004db44c  depth=1 */

undefined4 FUN_004db44c(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = *(int **)(param_1 + 0xc90);
  if (piVar2 != (int *)0x0) {
    FUN_0053cca8(7,4,"Clip info:\n");
    iVar3 = *piVar2;
    if (iVar3 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = 0;
      iVar6 = 0;
      piVar4 = piVar2;
      do {
        puVar1 = (undefined4 *)((int)piVar2 + iVar6 + 4);
        FUN_0053cca8(7,4," %s: %s\n",iVar3,*puVar1);
        FUN_0053cca8(0x29,4,"ID_CLIP_INFO_NAME%d=%s\n",iVar5,*piVar4);
        FUN_0053cca8(0x29,4,"ID_CLIP_INFO_VALUE%d=%s\n",iVar5,*puVar1);
        iVar5 = iVar5 + 1;
        iVar6 = iVar5 * 8;
        iVar3 = piVar4[2];
        piVar4 = piVar4 + 2;
      } while (iVar3 != 0);
    }
    FUN_0053cca8(0x29,4,"ID_CLIP_INFO_N=%d\n",iVar5);
  }
  return 0;
}


