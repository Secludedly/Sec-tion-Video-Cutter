/* FUN_00497898 @ 00497898  depth=1 */

undefined8 FUN_00497898(FILE *param_1,FILE *param_2)

{
  void *_DstBuf;
  int iVar1;
  uint _Size;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  
  if (DAT_0214ab98 != 0) {
    DAT_0214aba4 = 0;
  }
  fread(&local_20,1,4,param_1);
  fwrite(&local_20,1,4,param_2);
  iVar1 = CONCAT31(CONCAT21(CONCAT11(local_20,local_1f),local_1e),local_1d);
  _Size = iVar1 - 4;
  _DstBuf = malloc(_Size);
  fread(_DstBuf,1,_Size,param_1);
  fwrite(_DstBuf,1,_Size,param_2);
  free(_DstBuf);
  local_20 = 0;
  local_1f = 0;
  local_1e = 0;
  local_1d = 8;
  fwrite(&local_20,1,4,param_2);
  local_20 = 0x77;
  local_1f = 0x69;
  local_1e = 100;
  local_1d = 0x65;
  fwrite(&local_20,1,4,param_2);
  local_20 = 0x6d;
  local_1f = 100;
  local_1e = 0x61;
  local_1d = 0x74;
  fwrite(&local_20,1,4,param_2);
  fwrite(&local_20,1,4,param_2);
  return CONCAT44(((int)_Size >> 0x1f) + (uint)(0xffffffeb < _Size),iVar1 + 0x10);
}


