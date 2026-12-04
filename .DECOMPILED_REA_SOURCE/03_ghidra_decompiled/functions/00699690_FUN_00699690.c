/* FUN_00699690 @ 00699690  depth=2 */

void FUN_00699690(int *param_1)

{
  undefined4 *puVar1;
  char *_Src;
  int iVar2;
  int local_14;
  char local_d;
  
  param_1[1] = 0;
  local_14 = FUN_006a2b30(param_1);
  puVar1 = (undefined4 *)FUN_006a2b80(param_1,0x54);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_006a2b40(param_1);
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = 0x37;
    *(undefined4 *)(iVar2 + 0x18) = 0;
    (**(code **)*param_1)(param_1);
  }
  *puVar1 = FUN_00699430;
  puVar1[1] = FUN_00699ca0;
  puVar1[2] = FUN_00699e30;
  puVar1[3] = FUN_00699d60;
  puVar1[4] = &LAB_00699600;
  puVar1[5] = &LAB_00699570;
  puVar1[6] = FUN_00699ef0;
  puVar1[7] = &LAB_00699b10;
  puVar1[8] = &LAB_00699980;
  puVar1[9] = FUN_006997e0;
  puVar1[10] = &LAB_00699920;
  puVar1[0xc] = 1000000000;
  puVar1[0xb] = local_14;
  puVar1[0xe] = 0;
  puVar1[0x10] = 0;
  puVar1[0xd] = 0;
  puVar1[0xf] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0;
  puVar1[0x13] = 0x54;
  param_1[1] = (int)puVar1;
  _Src = getenv("JPEGMEM");
  if (_Src != (char *)0x0) {
    local_d = 'x';
    iVar2 = sscanf(_Src,"%ld%c",&local_14,&local_d);
    if (0 < iVar2) {
      if ((local_d == 'm') || (local_d == 'M')) {
        local_14 = local_14 * 1000;
      }
      puVar1[0xb] = local_14 * 1000;
    }
  }
  return;
}


