/* FUN_006030e8 @ 006030e8  depth=0 */
/*   str: handle to xidQuickView empty!!! */
/*   str: file %s get_movie_info failed\n */

void FUN_006030e8(void)

{
  char cVar1;
  code *pcVar2;
  char *in_EAX;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  char local_2ac [256];
  undefined1 local_1ac [128];
  undefined1 local_12c [128];
  undefined1 local_ac [128];
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20 [4];
  
  if (in_EAX != (char *)0x0) {
    uVar5 = 0xffffffff;
    pcVar7 = in_EAX;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    iVar6 = ~uVar5 - 1;
    uVar8 = 0x100;
    pcVar7 = local_2ac;
    iVar3 = FUN_01a06ea4();
    if (iVar3 == 0) {
      iVar3 = FUN_005fccf0();
    }
    else {
      iVar3 = FUN_005fccf0(local_2ac,iVar6,pcVar7,uVar8);
      in_EAX = local_2ac;
    }
    if ((iVar3 != 0) && (FUN_005f792c(in_EAX), DAT_021bfca8 != 0)) {
      FUN_0060fea8(DAT_021bfca8);
    }
    iVar3 = FUN_004df4e8(in_EAX);
    if (iVar3 != 0) {
      FUN_019fe788(DAT_021bce84,in_EAX);
      (**(code **)(*DAT_021bce84 + 0x14))(DAT_021bce84);
      (**(code **)(*DAT_021bce88 + 0x14))(DAT_021bce88);
      DAT_021bce90 = FUN_0199de80(DAT_021bce88);
      if (DAT_021bce90 == 0) {
        FUN_019967b0("handle to xidQuickView empty!!!");
      }
      FUN_00536774(DAT_021bce90);
      piVar4 = (int *)FUN_006291cc(in_EAX);
      iVar3 = FUN_00628bdc(in_EAX,local_20,&local_24,local_2c,local_ac,local_12c,local_1ac);
      if (iVar3 == 0) {
        pcVar2 = *(code **)(*DAT_021bce84 + 0x10);
        iVar3 = FUN_019d0f78();
        (*pcVar2)(DAT_021bce84,iVar3 + -400,0x1e,0x168,0x10e);
        FUN_005eeca0(in_EAX,piVar4,local_20[0],local_24);
        if (DAT_021bfca8 != 0) {
          FUN_0060fea8(DAT_021bfca8);
        }
      }
      else {
        printf("file %s get_movie_info failed\n",in_EAX);
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))(piVar4);
      }
      (**(code **)(*DAT_021bce88 + 0x18))(DAT_021bce88);
      (**(code **)(*DAT_021bce84 + 0x18))(DAT_021bce84);
      return;
    }
  }
  return;
}


