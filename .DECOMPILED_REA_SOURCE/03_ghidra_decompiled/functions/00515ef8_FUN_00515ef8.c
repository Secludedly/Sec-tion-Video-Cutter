/* FUN_00515ef8 @ 00515ef8  depth=1 */

void FUN_00515ef8(void)

{
  undefined **ppuVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0053cca8(1,4,"Available video output drivers:\n");
  FUN_0053cca8(0x29,4,"ID_VIDEO_OUTPUTS\n");
  ppuVar1 = &PTR_PTR_01c11060;
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    uVar4 = *(undefined4 *)*ppuVar1;
    uVar3 = *(undefined4 *)((int)*ppuVar1 + 4);
    FUN_0053cca8(0,4,"\t%s\t%s\n",uVar3,uVar4);
    ppuVar1 = *(undefined ***)(&UNK_01c105c0 + iVar2 * 4);
  } while (ppuVar1 != (undefined **)0x0);
  FUN_0053cca8(0,4,&DAT_01c1051b,uVar3,uVar4);
  return;
}


