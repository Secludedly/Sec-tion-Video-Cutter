/* FUN_00536830 @ 00536830  depth=1 */

bool FUN_00536830(int param_1,int param_2,int param_3)

{
  int unaff_ESI;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_88;
  undefined4 local_80;
  int local_7c;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_20;
  
  FUN_00507934(&local_b4);
  if (param_3 == 1) {
    local_3c = local_a4;
    local_38 = local_a0;
    local_34 = local_b4;
    local_30 = local_b0;
    local_28 = local_88;
    local_20 = local_80;
    unaff_ESI = FUN_00501918(param_1 + local_7c,param_2 - local_7c,&local_3c);
  }
  else if (param_3 == 2) {
    local_5c = local_a4;
    local_58 = local_a0;
    local_54 = local_b4;
    local_50 = local_b0;
    local_48 = local_88;
    local_40 = local_80;
    unaff_ESI = FUN_004f583c(param_1 + local_7c,param_2 - local_7c,&local_5c);
  }
  return unaff_ESI != 0;
}


