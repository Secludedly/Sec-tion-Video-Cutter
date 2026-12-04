/* FUN_00410a40 @ 00410a40  depth=1 */

void FUN_00410a40(void)

{
  undefined4 *puVar1;
  undefined **ppuVar2;
  int iVar3;
  
  FUN_0053cca8(0xd,4,"Available (compiled-in) video codec families/drivers:\n");
  FUN_0053cca8(0x29,4,"ID_VIDEO_DRIVERS\n");
  FUN_0053cca8(0xd,4,"   vfm:    info:  (comment)\n");
  ppuVar2 = &PTR_PTR_01befa14;
  iVar3 = 0;
  do {
    puVar1 = (undefined4 *)*ppuVar2;
    FUN_0053cca8(0xd,4,"%8s  %s (%s)\n",puVar1[1],*puVar1,puVar1[4]);
    iVar3 = iVar3 + 1;
    ppuVar2 = (undefined **)(&PTR_PTR_01beec40)[iVar3];
  } while (ppuVar2 != (undefined **)0x0);
  return;
}


