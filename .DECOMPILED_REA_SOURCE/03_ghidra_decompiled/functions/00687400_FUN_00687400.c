/* FUN_00687400 @ 00687400  depth=2 */

void FUN_00687400(int param_1,void *param_2)

{
  uint uVar1;
  byte bVar2;
  size_t _Size;
  
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 0xe8) == 0) && (*(char *)(param_1 + 0x128) == '\0')) {
      if ((*(byte *)(param_1 + 0x6d) & 4) == 0) {
        FUN_00689ec0(param_1,"png_write_info was never called before png_write_row");
      }
      FUN_0068f530(param_1);
    }
    if ((*(char *)(param_1 + 0x127) != '\0') && ((*(byte *)(param_1 + 0x74) & 2) != 0)) {
      switch(*(undefined1 *)(param_1 + 0x128)) {
      case 0:
        if ((*(byte *)(param_1 + 0xe8) & 7) != 0) goto LAB_006875e3;
        break;
      case 1:
        if (((*(byte *)(param_1 + 0xe8) & 7) != 0) || (*(uint *)(param_1 + 0xcc) < 5))
        goto LAB_006875e3;
        break;
      case 2:
        if ((*(uint *)(param_1 + 0xe8) & 7) != 4) goto LAB_006875e3;
        break;
      case 3:
        if (((*(byte *)(param_1 + 0xe8) & 3) != 0) || (*(uint *)(param_1 + 0xcc) < 3))
        goto LAB_006875e3;
        break;
      case 4:
        if ((*(uint *)(param_1 + 0xe8) & 3) != 2) goto LAB_006875e3;
        break;
      case 5:
        if (((*(byte *)(param_1 + 0xe8) & 1) != 0) || (*(uint *)(param_1 + 0xcc) < 2))
        goto LAB_006875e3;
        break;
      case 6:
        if ((*(byte *)(param_1 + 0xe8) & 1) == 0) goto LAB_006875e3;
      }
    }
    *(undefined1 *)(param_1 + 0x10c) = *(undefined1 *)(param_1 + 0x12a);
    *(char *)(param_1 + 0x10e) = *(char *)(param_1 + 0x12f);
    *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_1 + 0xd8);
    *(char *)(param_1 + 0x10d) = *(char *)(param_1 + 300);
    bVar2 = *(char *)(param_1 + 300) * *(char *)(param_1 + 0x12f);
    *(byte *)(param_1 + 0x10f) = bVar2;
    if (bVar2 < 8) {
      _Size = (uint)bVar2 * *(int *)(param_1 + 0x104) + 7 >> 3;
    }
    else {
      _Size = (uint)(bVar2 >> 3) * *(int *)(param_1 + 0x104);
    }
    *(size_t *)(param_1 + 0x108) = _Size;
    memcpy((void *)(*(int *)(param_1 + 0xf0) + 1),param_2,_Size);
    if ((*(char *)(param_1 + 0x127) == '\0') || (5 < *(byte *)(param_1 + 0x128))) {
      uVar1 = *(uint *)(param_1 + 0x74);
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x74);
      if ((uVar1 & 2) != 0) {
        FUN_0068f110(param_1 + 0x104,*(int *)(param_1 + 0xf0) + 1,*(byte *)(param_1 + 0x128));
        if (*(int *)(param_1 + 0x104) == 0) {
LAB_006875e3:
          FUN_00690bb0();
          return;
        }
        uVar1 = *(uint *)(param_1 + 0x74);
      }
    }
    if (uVar1 != 0) {
      FUN_00693c70(param_1);
    }
    if (((*(byte *)(param_1 + 0x234) & 4) != 0) && (*(char *)(param_1 + 0x23c) == '@')) {
      FUN_00693b80(param_1 + 0x104,*(int *)(param_1 + 0xf0) + 1);
    }
    FUN_00690fb0(param_1,param_1 + 0x104);
    if (*(code **)(param_1 + 0x1a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x1a0))
                (param_1,*(undefined4 *)(param_1 + 0xe8),*(undefined1 *)(param_1 + 0x128));
    }
  }
  return;
}


