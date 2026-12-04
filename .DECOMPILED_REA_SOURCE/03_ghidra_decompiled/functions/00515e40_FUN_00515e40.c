/* FUN_00515e40 @ 00515e40  depth=2 */

undefined4 FUN_00515e40(uint param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = DAT_021821e0;
  DAT_021821e0 = param_1;
  piVar2 = DAT_021821d8;
  do {
    if (piVar2 == (int *)0x0) {
      return uVar1;
    }
    while (*(byte *)(piVar2 + 1) != param_1) {
      piVar2 = (int *)*piVar2;
      if (piVar2 == (int *)0x0) {
        return uVar1;
      }
    }
    *(ushort *)((int)piVar2 + 6) = *(ushort *)((int)piVar2 + 6) | 0x10;
    piVar2 = (int *)*piVar2;
  } while( true );
}


