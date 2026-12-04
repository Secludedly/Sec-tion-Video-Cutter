/* FUN_00687c90 @ 00687c90  depth=2 */

void FUN_00687c90(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((param_1 == 0) || (param_2 == (undefined4 *)0x0)) || ((*(byte *)(param_1 + 0x6d) & 4) != 0))
  {
    return;
  }
  FUN_0068fce0(param_1);
  if (((*(byte *)(param_1 + 0x6d) & 0x10) != 0) && (*(int *)(param_1 + 0x234) != 0)) {
    FUN_00689dd0(param_1,"MNG features are not allowed in a PNG datastream");
    *(undefined4 *)(param_1 + 0x234) = 0;
  }
  FUN_00691dd0(param_1,*param_2,param_2[1],*(undefined1 *)(param_2 + 6),
               *(undefined1 *)((int)param_2 + 0x19),*(undefined1 *)((int)param_2 + 0x1a),
               *(undefined1 *)((int)param_2 + 0x1b),*(undefined1 *)(param_2 + 7));
  uVar2 = param_2[2];
  if ((uVar2 & 1) != 0) {
    FUN_006909b0(param_1,(double)(float)param_2[10]);
    uVar2 = param_2[2];
  }
  if ((uVar2 & 0x800) != 0) {
    FUN_00690900(param_1,*(undefined1 *)(param_2 + 0xb));
    uVar2 = param_2[2];
  }
  if ((uVar2 & 0x1000) != 0) {
    FUN_00692520(param_1,param_2[0x31],0,param_2[0x32],param_2[0x33]);
    uVar2 = param_2[2];
  }
  if ((uVar2 & 2) != 0) {
    FUN_00690800(param_1,param_2 + 0x11,*(undefined1 *)((int)param_2 + 0x19));
    uVar2 = param_2[2];
  }
  if ((uVar2 & 4) != 0) {
    FUN_006905a0(param_1,(double)(float)param_2[0x20],(double)(float)param_2[0x21],
                 (double)(float)param_2[0x22],(double)(float)param_2[0x23],
                 (double)(float)param_2[0x24],(double)(float)param_2[0x25],
                 (double)(float)param_2[0x26],(double)(float)param_2[0x27]);
  }
  if ((param_2[0x30] != 0) && (uVar2 = param_2[0x2f], uVar2 < uVar2 + param_2[0x30] * 0x14)) {
    do {
      iVar1 = FUN_0067dc60(param_1,uVar2);
      if (((iVar1 != 1) && ((*(byte *)(uVar2 + 0x10) != 0 && ((*(byte *)(uVar2 + 0x10) & 6) == 0))))
         && (((*(byte *)(uVar2 + 3) & 0x20) != 0 ||
             ((iVar1 == 3 || ((*(byte *)(param_1 + 0x72) & 1) != 0)))))) {
        if (*(int *)(uVar2 + 0xc) == 0) {
          FUN_00689dd0(param_1,"Writing zero-length unknown chunk");
        }
        FUN_0068fe40(param_1,uVar2,*(undefined4 *)(uVar2 + 8),*(undefined4 *)(uVar2 + 0xc));
      }
      uVar2 = uVar2 + 0x14;
    } while (uVar2 < (uint)(param_2[0x30] * 0x14 + param_2[0x2f]));
  }
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) | 0x400;
  return;
}


