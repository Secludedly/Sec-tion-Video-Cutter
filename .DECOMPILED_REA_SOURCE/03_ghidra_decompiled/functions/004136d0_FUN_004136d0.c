/* FUN_004136d0 @ 004136d0  depth=2 */

void FUN_004136d0(uint *param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *param_1 & 0xfffff8ff;
  *param_1 = uVar3;
  param_1[4] = param_2;
  if (((((param_2 == 0x4d504553) || (param_2 == 0x5a524e49)) || (param_2 == 0x5a524954)) ||
      ((param_2 == 0x5a524942 || ((param_2 & 0xffff0000) == 0x1dc80000)))) ||
     ((param_2 & 0xffff0000) == 0x1dc70000)) goto LAB_00413824;
  param_1[0x18] = 1;
  bVar1 = (byte)param_2;
  if ((param_2 & 0xffffff00) == 0x52474200) {
    if (((param_2 & 0x7f) < 8) && ((param_2 & 0x80) == 0)) {
      *(char *)(param_1 + 3) = (char)(param_2 & 0x7f);
      return;
    }
    *(byte *)(param_1 + 3) = (bVar1 & 0x7f) + 7 & 0xf8;
    return;
  }
  if ((param_2 & 0xffffff00) == 0x42475200) {
    if (((param_2 & 0x7f) < 8) && ((param_2 & 0x80) == 0)) {
      *(byte *)(param_1 + 3) = bVar1 & 0x7f;
    }
    else {
      *(byte *)(param_1 + 3) = (bVar1 & 0x7f) + 7 & 0xf8;
    }
    *param_1 = uVar3 | 0x400;
    return;
  }
  *param_1 = uVar3 | 0x200;
  param_1[0x18] = 3;
  iVar4 = FUN_00412f04(param_2,0,0,0);
  if (iVar4 != 0) {
    *param_1 = *param_1 | 0x100;
    uVar2 = FUN_00412f04(param_2,param_1 + 0x1b,param_1 + 0x1c,0);
    *(undefined1 *)(param_1 + 3) = uVar2;
    param_1[0x19] = (int)param_1[5] >> ((byte)param_1[0x1b] & 0x1f);
    param_1[0x1a] = (int)param_1[6] >> ((byte)param_1[0x1c] & 0x1f);
  }
  if (param_2 == 0x50313134) {
    return;
  }
  if (param_2 < 0x50313135) {
    if (param_2 < 0x34323256) {
      if (0x34323250 < param_2) {
        return;
      }
      if (param_2 == 0x3132564e) {
        uVar3 = *param_1;
LAB_00413976:
        *param_1 = uVar3 | 0x100;
        *(undefined1 *)(param_1 + 3) = 0xc;
        param_1[0x18] = 2;
        param_1[0x19] = param_1[5];
        param_1[0x1a] = (int)param_1[6] >> 1;
        param_1[0x1b] = 0;
        param_1[0x1c] = 1;
        return;
      }
      if (param_2 < 0x3132564f) {
        if (param_2 == 0x20363159) {
LAB_004138e2:
          *(undefined1 *)(param_1 + 3) = 0x10;
LAB_004138e6:
          *param_1 = *param_1 & 0xfffffeff;
          param_1[0x18] = 1;
          return;
        }
        if (param_2 < 0x2036315a) {
          if (param_2 == 0x20203859) goto LAB_004138e6;
        }
        else {
          if (param_2 == 0x30303859) goto LAB_004138e6;
          if (param_2 == 0x30323449) goto LAB_00413a47;
        }
      }
      else {
        if (param_2 == 0x32595559) {
LAB_00413a97:
          *(undefined1 *)(param_1 + 3) = 0x10;
          param_1[0x18] = 1;
          return;
        }
        if (0x32595559 < param_2) {
          uVar3 = param_2 + 0xcbcdcfaf;
          goto joined_r0x00413aba;
        }
        if (param_2 == 0x3231564e) {
          uVar3 = *param_1 | 0x400;
          goto LAB_00413976;
        }
        if (param_2 == 0x32315659) {
          return;
        }
      }
    }
    else {
      if (param_2 == 0x39304649) {
LAB_004139cd:
        param_1[0x18] = 4;
        return;
      }
      if (param_2 < 0x3930464a) {
        if (param_2 == 0x34343055) {
          return;
        }
        if (param_2 < 0x34343056) {
          if (param_2 == 0x34343052) {
            return;
          }
        }
        else {
          uVar3 = param_2 + 0xcbcbcbaf;
joined_r0x00413aba:
          if (uVar3 < 5) {
            return;
          }
        }
      }
      else {
        if (param_2 == 0x41323234) goto LAB_004139cd;
        if (param_2 < 0x41323235) {
          if (param_2 == 0x39555659) {
            return;
          }
          if (param_2 == 0x41303234) goto LAB_004139cd;
        }
        else {
          if (param_2 == 0x41343434) goto LAB_004139cd;
          if (param_2 == 0x50303434) {
            return;
          }
        }
      }
    }
  }
  else {
    if (param_2 == 0x53323234) {
      return;
    }
    if (param_2 < 0x53323235) {
      if (param_2 == 0x51343434) {
        return;
      }
      if (param_2 < 0x51343435) {
        if (param_2 == 0x50343434) {
          return;
        }
        if (param_2 < 0x50343435) {
          if (param_2 == 0x50323234) {
            return;
          }
        }
        else {
          if (param_2 == 0x51303234) {
            return;
          }
          if (param_2 == 0x51323234) {
            return;
          }
        }
      }
      else {
        if (param_2 == 0x52323234) {
          return;
        }
        if (param_2 < 0x52323235) {
          if (param_2 == 0x52303234) {
            return;
          }
          if (param_2 == 0x52303434) {
            return;
          }
        }
        else {
          if (param_2 == 0x52343434) {
            return;
          }
          if (param_2 == 0x53303234) {
            return;
          }
        }
      }
    }
    else {
      if (param_2 == 0x55303434) {
        return;
      }
      if (param_2 < 0x55303435) {
        if (param_2 == 0x54323234) {
          return;
        }
        if (param_2 < 0x54323235) {
          if (param_2 == 0x53343434) {
            return;
          }
          if (param_2 == 0x54303234) {
            return;
          }
        }
        else {
          if (param_2 == 0x54343434) {
            return;
          }
          if (param_2 == 0x55303234) {
            return;
          }
        }
      }
      else {
        if (param_2 == 0x56555949) {
LAB_00413a47:
          *param_1 = *param_1 | 0x400;
          return;
        }
        if (param_2 < 0x5655594a) {
          if (param_2 == 0x55323234) {
            return;
          }
          if (param_2 == 0x55343434) {
            return;
          }
        }
        else {
          if (param_2 == 0x59313620) goto LAB_004138e2;
          if (param_2 == 0x59565955) {
            *param_1 = *param_1 | 0x400;
            goto LAB_00413a97;
          }
        }
      }
    }
  }
  FUN_0053cca8(0xd,2,"mp_image: unknown out_fmt: 0x%X\n",param_2);
LAB_00413824:
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}


