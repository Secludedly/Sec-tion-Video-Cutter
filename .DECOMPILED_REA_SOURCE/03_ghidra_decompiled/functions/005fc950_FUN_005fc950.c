/* FUN_005fc950 @ 005fc950  depth=0 */
/*   str: ./1280x800.raw */
/*   str: bro/photo/SwsFunc.c */
/*   str: out.raw */
/*   str: sws test ends */

void FUN_005fc950(void)

{
  void *_DstBuf;
  void *_Str;
  FILE *pFVar1;
  int iVar2;
  int local_4c [3];
  void *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34 [3];
  void *local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar2 = DAT_01ad3c5c;
  _DstBuf = malloc(DAT_01ad3c5c * 0xfa000);
  local_24 = 0;
  local_20 = 0;
  local_34[0] = iVar2 * 0x500;
  local_34[1] = 0;
  local_34[2] = 0;
  iVar2 = iVar2 * DAT_01ad3c54;
  local_28 = _DstBuf;
  _Str = malloc(DAT_01ad3c58 * iVar2);
  local_3c = 0;
  local_38 = 0;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[0] = iVar2;
  local_40 = _Str;
  pFVar1 = fopen("./1280x800.raw","rb");
  fread(_DstBuf,DAT_01ad3c5c * 0xfa000,1,pFVar1);
  fclose(pFVar1);
  iVar2 = FUN_007232c8(0x500,800,2,DAT_01ad3c54,DAT_01ad3c58,2,DAT_01ad3c50,0,0,0);
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    assert(&DAT_01cb2a3e,"bro/photo/SwsFunc.c",0x7a);
  }
  FUN_00728098(iVar2,&local_28,local_34,0,800,&local_40,local_4c);
  pFVar1 = fopen("out.raw","wb");
  fwrite(_Str,DAT_01ad3c58 * DAT_01ad3c54 * DAT_01ad3c5c,1,pFVar1);
  fclose(pFVar1);
  FUN_00723074(iVar2);
  free(_DstBuf);
  free(_Str);
  puts("sws test ends");
  return;
}


