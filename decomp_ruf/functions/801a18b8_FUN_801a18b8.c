// ===== 801a18b8 FUN_801a18b8 =====

undefined4 FUN_801a18b8(int *param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  iVar2 = param_1[0xa8];
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  if (iVar2 == 0) {
    uStack_24 = *param_2;
    uVar1 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_805758a0)
                                 * FLOAT_80575890));
    *param_2 = uVar1;
  }
  else if (iVar2 == 3) {
    uStack_1c = *param_2;
    uVar1 = FUN_802558e4((double)((float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_805758a0)
                                 * FLOAT_80575894));
    *param_2 = uVar1;
  }
  if (((iVar2 == 1) || (iVar2 == 2)) || (iVar2 - 4U < 2)) {
    local_30 = FLOAT_80575868;
    local_34 = FLOAT_80575868;
    local_38 = FLOAT_80575868;
    (**(code **)(*param_1 + 0x184))(param_1,&local_38,iVar2);
    FUN_800d783c(0xce,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  if (param_1[0x37e] == 0) {
    iVar2 = (**(code **)(*param_1 + 0xcc))(param_1);
    uStack_1c = (**(code **)(*param_1 + 0xd0))(param_1);
    uStack_24 = iVar2 - *param_2 ^ 0x80000000;
    if (((float)((double)(CONCAT44(local_28,iVar2 - *param_2) ^ 0x80000000) - DOUBLE_805758a8) <
         FLOAT_80575898 * (float)((double)CONCAT44(local_20,uStack_1c) - DOUBLE_805758a0)) &&
       (param_1[0x37e] == 0)) {
      param_1[0x37e] = 1;
      FUN_801a2754((int)param_1);
      FUN_801a2a44((int)param_1);
    }
  }
  FUN_8010a74c(-0x7fb46260,0xf99);
  return 1;
}
