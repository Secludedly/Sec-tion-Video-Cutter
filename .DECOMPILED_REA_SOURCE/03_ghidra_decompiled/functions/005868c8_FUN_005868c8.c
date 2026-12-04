/* FUN_005868c8 @ 005868c8  depth=0 */
/*   str: [reorder_ch] different channel count between src and dest: %x, %x\n */
/*   str: [reorder_channel_copy] unsupport from %x to %x, %d * %d\n */

void FUN_005868c8(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,undefined4 param_5
                 ,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_4 == param_2) goto LAB_00586a49;
  if ((char)param_4 != (char)param_2) {
    FUN_0053cca8();
    return;
  }
  uVar1 = param_2 << 0x10 | param_4;
  if (uVar1 == 0x70867386) {
    FUN_00585280(param_6 & 0xff,2,0,1,4,5,3);
    return;
  }
  if ((int)uVar1 < 0x70867387) {
    if (uVar1 == 0x6e056c05) {
LAB_00586ba0:
      FUN_00584f5c();
      return;
    }
    if ((int)uVar1 < 0x6e056c06) {
      if (uVar1 == 0x6c056f05) goto LAB_00586ba0;
      if ((int)uVar1 < 0x6c056f06) {
        if ((uVar1 == 0x6c056d05) || (uVar1 == 0x6c056e05)) goto LAB_00586ba0;
      }
      else if ((uVar1 == 0x6d056e05) || ((uVar1 == 0x6d056f05 || (uVar1 == 0x6d056c05))))
      goto LAB_00586ba0;
    }
    else {
      if (uVar1 == 0x6f056d05) goto LAB_00586ba0;
      if ((int)uVar1 < 0x6f056d06) {
        if (((uVar1 == 0x6e056f05) || (uVar1 == 0x6f056c05)) || (uVar1 == 0x6e056d05))
        goto LAB_00586ba0;
      }
      else {
        if (uVar1 == 0x70867186) goto LAB_00586d3c;
        if (uVar1 == 0x70867286) {
          uVar5 = 3;
          uVar4 = 5;
          uVar3 = 4;
          goto LAB_00586973;
        }
        if (uVar1 == 0x6f056e05) goto LAB_00586ba0;
      }
    }
  }
  else {
    if (uVar1 == 0x73867086) {
      uVar2 = 4;
      uVar5 = 3;
      uVar4 = 5;
      uVar3 = 0;
LAB_00586b58:
      FUN_00585280(param_6 & 0xff,1,2,uVar3,uVar4,uVar5,uVar2);
      return;
    }
    if ((int)uVar1 < 0x73867087) {
      if (uVar1 == 0x71867486) {
        FUN_00585280(param_6 & 0xff,5,0,4,1,2,3);
        return;
      }
      if ((int)uVar1 < 0x71867487) {
        if (uVar1 == 0x71867286) {
          FUN_00585280(param_6 & 0xff,0,4,1,2,3,5);
          return;
        }
        if (uVar1 == 0x71867386) {
          FUN_00585280(param_6 & 0xff,4,0,1,2,3,5);
          return;
        }
        if (uVar1 == 0x71867086) {
LAB_00586d3c:
          FUN_00585280(param_6 & 0xff,0,1,4,5,2,3);
          return;
        }
      }
      else {
        if (uVar1 == 0x72867186) {
          uVar5 = 5;
          uVar4 = 1;
          uVar3 = 4;
          uVar2 = 3;
          goto LAB_0058697b;
        }
        if (uVar1 == 0x72867386) goto LAB_00586cf8;
        if (uVar1 == 0x72867086) {
          uVar5 = 4;
          uVar4 = 3;
          uVar3 = 5;
LAB_00586973:
          uVar2 = 1;
LAB_0058697b:
          FUN_00585280(param_6 & 0xff,0,2,uVar2,uVar3,uVar4,uVar5);
          return;
        }
      }
    }
    else {
      if (uVar1 == 0x75867186) {
        uVar2 = 3;
        uVar5 = 0;
        uVar4 = 5;
        uVar3 = 4;
        goto LAB_00586b58;
      }
      if ((int)uVar1 < 0x75867187) {
        if (uVar1 == 0x73867286) {
LAB_00586cf8:
          FUN_00585280(param_6 & 0xff,1,0,2,3,4,5);
          return;
        }
        if (uVar1 == 0x74867186) {
          FUN_00585280(param_6 & 0xff,1,3,4,5,2,0);
          return;
        }
        if (uVar1 == 0x73867186) {
          uVar2 = 5;
          uVar5 = 0;
          uVar4 = 4;
          uVar3 = 3;
          goto LAB_00586b58;
        }
      }
      else {
        if (uVar1 == 0x78887788) {
LAB_00586a8a:
          FUN_00585610(param_6 & 0xff,0,1,4,5,2,3,6,7);
          return;
        }
        if (uVar1 == 0x7a887888) {
          FUN_00585610(param_6 & 0xff,1,2,3,4,0,7,5,6);
          return;
        }
        if (uVar1 == 0x77887888) goto LAB_00586a8a;
      }
    }
  }
  FUN_0053cca8(0,2,"[reorder_channel_copy] unsupport from %x to %x, %d * %d\n",param_2,param_4,
               param_5,param_6);
LAB_00586a49:
  FUN_0050a390();
  return;
}


