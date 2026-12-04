/* FUN_01996a5c @ 01996a5c  depth=2 */

int FUN_01996a5c(uint param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  
  if ((param_1 & 0xffffff00) == 0) {
    param_1 = (&DAT_01bd3e80)[param_1 & 0xff];
  }
  cVar1 = (char)(short)ROUND((float)(DAT_01bd3f44 >> 0x18) * 0.66999996 +
                             (float)(param_1 >> 0x18) * 0.33);
  cVar3 = (char)(short)ROUND((float)(DAT_01bd3f44 >> 0x10 & 0xff) * 0.66999996 +
                             (float)(param_1 >> 0x10 & 0xff) * 0.33);
  cVar2 = (char)(short)ROUND((float)(DAT_01bd3f44 >> 8 & 0xff) * 0.66999996 +
                             (float)(param_1 >> 8 & 0xff) * 0.33);
  if (((cVar1 == '\0') && (cVar3 == '\0')) && (cVar2 == '\0')) {
    return 0x38;
  }
  return (uint)CONCAT21(CONCAT11(cVar1,cVar3),cVar2) << 8;
}


