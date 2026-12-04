/* FUN_019d42d0 @ 019d42d0  depth=1 */

int FUN_019d42d0(uint param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((9 < param_1 - 0x30) && (0x19 < param_1 - 0x41)) {
    if (param_1 - 0x61 < 0x1a) {
      param_1 = param_1 - 0x20;
    }
    else if (param_1 - 0xffbe < 0x10) {
      param_1 = param_1 - 0xff4e;
    }
    else if (param_1 - 0xffb0 < 10) {
      param_1 = param_1 - 0xff50;
    }
    else {
      iVar4 = 0;
      iVar2 = 0x44;
      do {
        while( true ) {
          iVar3 = (iVar2 + iVar4) / 2;
          if (param_1 == *(ushort *)(&UNK_0213aa02 + iVar3 * 4)) {
            param_1 = (uint)*(ushort *)(&UNK_0213aa00 + iVar3 * 4);
            goto LAB_019d433c;
          }
          if ((int)param_1 <= (int)(uint)*(ushort *)(&UNK_0213aa02 + iVar3 * 4)) break;
          iVar4 = iVar3 + 1;
          if (iVar2 <= iVar4) {
            param_1 = 0;
            goto LAB_019d433c;
          }
        }
        iVar2 = iVar3;
      } while (iVar4 < iVar3);
      param_1 = 0;
    }
  }
LAB_019d433c:
  uVar1 = GetKeyState(param_1);
  return (int)(short)(uVar1 & 0xfffe);
}


