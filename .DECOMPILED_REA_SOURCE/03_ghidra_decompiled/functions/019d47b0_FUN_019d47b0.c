/* FUN_019d47b0 @ 019d47b0  depth=2 */

void FUN_019d47b0(uint param_1,byte param_2,byte param_3,byte param_4)

{
  HGDIOBJ pvVar1;
  HGDIOBJ h;
  int iVar2;
  
  iVar2 = (uint)param_3 * 0x10000 + (uint)param_2 * 0x1000000 + (uint)param_4 * 0x100;
  param_1 = param_1 & 0xff;
  if (iVar2 != (&DAT_01bd3e80)[param_1]) {
    if ((&DAT_01be69e4)[param_1 * 3] != 0) {
      pvVar1 = GetStockObject(7);
      h = SelectObject(DAT_01be6948,pvVar1);
      pvVar1 = (HGDIOBJ)(&DAT_01be69e4)[param_1 * 3];
      if (h != pvVar1) {
        SelectObject(DAT_01be6948,h);
        pvVar1 = (HGDIOBJ)(&DAT_01be69e4)[param_1 * 3];
      }
      DeleteObject(pvVar1);
      (&DAT_01be69e4)[param_1 * 3] = 0;
      *(undefined4 *)(&DAT_01be69e8 + param_1 * 0xc) = 0xffffffff;
    }
    (&DAT_01bd3e80)[param_1] = iVar2;
  }
  return;
}


