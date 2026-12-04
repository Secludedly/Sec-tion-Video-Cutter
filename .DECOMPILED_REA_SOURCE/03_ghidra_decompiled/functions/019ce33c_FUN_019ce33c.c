/* FUN_019ce33c @ 019ce33c  depth=1 */

void FUN_019ce33c(byte param_1,byte param_2,byte param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  DAT_01bd4e14 = 1;
  if (param_1 == 0) {
    param_1 = 1;
  }
  else if (param_1 == 0xff) {
    param_1 = 0xfe;
  }
  dVar2 = log((double)((float)param_1 / 255.0));
  if (param_2 == 0) {
    param_2 = 1;
  }
  else if (param_2 == 0xff) {
    param_2 = 0xfe;
  }
  dVar3 = log((double)((float)param_2 / 255.0));
  if (param_3 == 0) {
    param_3 = 1;
  }
  else if (param_3 == 0xff) {
    param_3 = 0xfe;
  }
  dVar4 = log((double)((float)param_3 / 255.0));
  iVar1 = 0;
  do {
    dVar7 = (double)iVar1 / 23.0;
    dVar5 = pow(dVar7,dVar4 / -0.3022808718729337);
    dVar6 = pow(dVar7,dVar3 / -0.3022808718729337);
    dVar7 = pow(dVar7,dVar2 / -0.3022808718729337);
    FUN_019d47b0(iVar1 + 0x20,(char)(short)ROUND(dVar7 * 255.0 + 0.5),
                 (char)(short)ROUND(dVar6 * 255.0 + 0.5),(char)(short)ROUND(dVar5 * 255.0 + 0.5));
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x18);
  return;
}


