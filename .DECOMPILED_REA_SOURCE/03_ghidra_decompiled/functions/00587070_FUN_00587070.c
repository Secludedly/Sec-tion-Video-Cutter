/* FUN_00587070 @ 00587070  depth=0 */
/*   str: [reorder_channel] different channel count between current and target: %x, %x\n */
/*   str: [reorder_channel] unsupported from %x to %x, %d * %d\n */

undefined4 FUN_00587070(undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_3 == param_2) {
    return param_1;
  }
  if ((char)param_3 != (char)param_2) {
    uVar1 = FUN_0053cca8();
    return uVar1;
  }
  uVar2 = param_2 << 0x10 | param_3;
  if (uVar2 != 0x71867086) {
    if ((int)uVar2 < 0x71867087) {
      if (uVar2 == 0x6e056d05) goto LAB_00587333;
      if ((int)uVar2 < 0x6e056d06) {
        if (uVar2 == 0x6d056c05) {
LAB_0058710a:
          uVar1 = FUN_00585de4();
          return uVar1;
        }
        if ((int)uVar2 < 0x6d056c06) {
          if (uVar2 != 0x6c056e05) {
            if ((uVar2 != 0x6c056f05) && (uVar2 != 0x6c056d05)) goto LAB_00587150;
            goto LAB_0058710a;
          }
        }
        else {
          if (uVar2 == 0x6d056f05) goto LAB_00587303;
          if (uVar2 != 0x6e056c05) {
            if (uVar2 == 0x6d056e05) goto LAB_00587333;
            goto LAB_00587150;
          }
        }
        goto LAB_005872d4;
      }
      if (uVar2 == 0x6f056e05) goto LAB_005872d4;
      if ((int)uVar2 < 0x6f056e06) {
        if (uVar2 == 0x6f056c05) goto LAB_0058710a;
        if (uVar2 == 0x6f056d05) goto LAB_00587303;
        if (uVar2 != 0x6e056f05) goto LAB_00587150;
        goto LAB_005872d4;
      }
      if (uVar2 == 0x70867286) goto LAB_005874fc;
      if (uVar2 == 0x70867386) {
LAB_005874e2:
        uVar1 = FUN_00585a7c();
        return uVar1;
      }
      if (uVar2 != 0x70867186) goto LAB_00587150;
    }
    else {
      if (uVar2 == 0x73867186) {
LAB_00587303:
        uVar1 = FUN_00586128();
        return uVar1;
      }
      if ((int)uVar2 < 0x73867187) {
        if (uVar2 == 0x72867086) {
LAB_005874fc:
          uVar1 = FUN_00586660();
          return uVar1;
        }
        if ((int)uVar2 < 0x72867087) {
          if (uVar2 == 0x71867386) goto LAB_00587303;
          if (uVar2 == 0x71867486) {
            uVar1 = FUN_00584860(6,2,4,5,3,1,0);
            return uVar1;
          }
          if (uVar2 == 0x71867286) {
LAB_00587333:
            uVar1 = FUN_00584230();
            return uVar1;
          }
        }
        else {
          if (uVar2 == 0x72867386) goto LAB_005872d4;
          if (uVar2 == 0x73867086) goto LAB_005874e2;
          if (uVar2 == 0x72867186) goto LAB_00587333;
        }
LAB_00587150:
        uVar1 = FUN_0053cca8(0,2,"[reorder_channel] unsupported from %x to %x, %d * %d\n",param_2,
                             param_3,param_4,param_5);
        return uVar1;
      }
      if (uVar2 != 0x77887888) {
        if ((int)uVar2 < 0x77887889) {
          if (uVar2 == 0x74867186) {
            uVar1 = FUN_00584860(6,2,4,0,1,3,5);
            return uVar1;
          }
          if (uVar2 == 0x75867186) {
            uVar1 = FUN_00584860(6,3,5,0,1,2,4);
            return uVar1;
          }
          if (uVar2 == 0x73867286) goto LAB_005872d4;
          goto LAB_00587150;
        }
        if (uVar2 == 0x79887888) goto LAB_00587333;
        if (uVar2 == 0x7b887888) {
          uVar1 = FUN_00584860(8,3,5,0,1,2,4);
          return uVar1;
        }
        if (uVar2 != 0x78887788) goto LAB_00587150;
      }
    }
  }
  if (param_5 == 3) {
    uVar1 = FUN_00586010();
    return uVar1;
  }
LAB_005872d4:
  uVar1 = FUN_00583dac();
  return uVar1;
}


