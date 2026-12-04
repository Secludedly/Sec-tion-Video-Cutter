/* FUN_00716e00 @ 00716e00  depth=2 */

int FUN_00716e00(char *param_1,uint *param_2,int *param_3,int *param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  
  if (((*param_1 == '\v') && (param_1[1] == 'w')) && ((byte)param_1[5] < 0x60)) {
    bVar1 = param_1[6];
    bVar2 = (&DAT_01dcfbcc)[(byte)param_1[5] >> 3];
    uVar5 = 10;
    if ((bVar1 & 0xf8) != 0x50) {
      uVar5 = (uint)(bVar1 >> 5);
    }
    *param_2 = ~-(uint)((bVar1 & (&DAT_01dcfbf8)[bVar1 >> 5]) == 0) & 0x10 | uVar5;
    bVar1 = param_1[4];
    uVar5 = bVar1 & 0x3f;
    if (uVar5 < 0x26) {
      iVar3 = *(int *)(&DAT_01dcfc0c + ((int)uVar5 >> 1) * 4);
      *param_4 = iVar3 * 1000 >> (bVar2 & 0x1f);
      bVar4 = param_1[4] & 0xc0;
      if (bVar4 == 0x40) {
        *param_3 = 0xac44 >> (bVar2 & 0x1f);
        return ((iVar3 * 0x140) / 0x93 + (bVar1 & 1)) * 2;
      }
      if (bVar4 == 0x80) {
        *param_3 = 32000 >> (bVar2 & 0x1f);
        return iVar3 * 6;
      }
      if ((param_1[4] & 0xc0U) == 0) {
        *param_3 = 48000 >> (bVar2 & 0x1f);
        return iVar3 * 4;
      }
    }
  }
  return 0;
}


