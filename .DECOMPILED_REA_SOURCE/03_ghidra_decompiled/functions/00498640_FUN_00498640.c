/* FUN_00498640 @ 00498640  depth=1 */

void FUN_00498640(FILE *param_1,int param_2,int param_3,undefined4 param_4,int param_5,int param_6,
                 FILE *param_7,int param_8,FILE *param_9,int param_10,FILE *param_11)

{
  FILE *_File;
  int local_54;
  int local_50;
  undefined4 local_4c;
  undefined4 local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_28;
  int local_24;
  undefined1 local_1d [13];
  
  _File = param_9;
  if (param_2 == -9) {
    local_54 = DAT_0214aba4;
    local_50 = param_3 / (DAT_0214aba0 * DAT_0214ab9c);
    local_4c = 0;
    local_44 = param_4;
    local_40 = param_5;
    DAT_0214aba4 = local_50 + DAT_0214aba4;
    fwrite(&local_54,1,0x18,param_1);
  }
  else {
    local_3c = param_2;
    local_34 = param_4;
    local_30 = param_5;
    local_38 = param_3;
    fwrite(&local_3c,1,0x10,param_1);
  }
  if (param_6 != -1) {
    fwrite(&param_6,1,4,param_7);
  }
  if (param_8 != -1) {
    local_28 = 1;
    local_24 = param_8;
    fwrite(&local_28,1,8,_File);
    if (param_10 != -1) {
      local_1d[0] = (undefined1)param_10;
      fwrite(local_1d,1,1,param_11);
    }
  }
  if (_File == (FILE *)0x0) {
    if (0 < param_5) {
      DAT_0214ab94 = 1;
    }
  }
  else if (0 < param_5) {
    DAT_0214ab8c = 1;
  }
  return;
}


