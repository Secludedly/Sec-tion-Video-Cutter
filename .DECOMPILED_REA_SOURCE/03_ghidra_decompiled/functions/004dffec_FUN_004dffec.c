/* FUN_004dffec @ 004dffec  depth=2 */

undefined4 FUN_004dffec(undefined4 *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  
  if ((param_2[6] & 0x20) == 0) {
    fwrite("missing marker bit!\n",1,0x14,(FILE *)(_iob_exref + 0x40));
    return 1;
  }
  uVar2 = (uint)param_2[2] | (uint)*param_2 << 0x10 | (uint)param_2[1] << 8;
  param_1[1] = (int)uVar2 >> 0xc;
  param_1[2] = uVar2 & 0xfff;
  param_1[3] = (uint)(param_2[3] >> 4);
  bVar1 = param_2[3];
  param_1[4] = bVar1 & 0xf;
  param_1[5] = *(undefined4 *)(&DAT_01c05c60 + (bVar1 & 0xf) * 4);
  param_1[8] = (uint)param_2[5] << 2 | (uint)param_2[4] << 10 | (uint)(param_2[6] >> 6);
  *param_1 = 1;
  param_1[9] = 3;
  param_1[0xe] = 100;
  param_1[6] = 1;
  param_1[7] = 1;
  return 0;
}


