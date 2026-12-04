/* FUN_006899f0 @ 006899f0  depth=1 */

void FUN_006899f0(int param_1,uint *param_2,uint param_3,uint param_4,undefined1 param_5,
                 undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9)

{
  byte bVar1;
  
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    *param_2 = param_3;
    param_2[1] = param_4;
    *(undefined1 *)(param_2 + 6) = param_5;
    *(undefined1 *)((int)param_2 + 0x19) = param_6;
    *(undefined1 *)((int)param_2 + 0x1a) = param_8;
    *(undefined1 *)((int)param_2 + 0x1b) = param_9;
    *(undefined1 *)(param_2 + 7) = param_7;
    FUN_0067d890(param_1,param_3,param_4,(char)param_2[6],*(undefined1 *)((int)param_2 + 0x19),
                 param_7,*(undefined1 *)((int)param_2 + 0x1a),*(undefined1 *)((int)param_2 + 0x1b));
    if (*(byte *)((int)param_2 + 0x19) == 3) {
      *(undefined1 *)((int)param_2 + 0x1d) = 1;
    }
    else {
      *(byte *)((int)param_2 + 0x1d) = (-((*(byte *)((int)param_2 + 0x19) & 2) == 0) & 0xfeU) + 3;
    }
    if ((*(byte *)((int)param_2 + 0x19) & 4) != 0) {
      *(char *)((int)param_2 + 0x1d) = *(char *)((int)param_2 + 0x1d) + '\x01';
    }
    bVar1 = *(char *)((int)param_2 + 0x1d) * (char)param_2[6];
    *(byte *)((int)param_2 + 0x1e) = bVar1;
    if (param_3 < 0x1fffff7f) {
      if (bVar1 < 8) {
        param_3 = param_3 * bVar1 + 7 >> 3;
      }
      else {
        param_3 = (bVar1 >> 3) * param_3;
      }
      param_2[3] = param_3;
      return;
    }
    param_2[3] = 0;
  }
  return;
}


