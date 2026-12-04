// ===== 800b0e58 FUN_800b0e58 =====

void FUN_800b0e58(int *param_1,int param_2)

{
  int iVar1;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_30[0] = DAT_80337c1c;
  local_30[1] = DAT_80337c20;
  local_30[2] = DAT_80337c24;
  local_30[3] = DAT_80337c28;
  local_20 = DAT_80337c2c;
  local_1c = DAT_80337c30;
  local_18 = DAT_80337c34;
  iVar1 = (**(code **)(*(int *)param_1[0xd9] + 0x48))();
  if (iVar1 == 0) {
    param_1[0x58a] = param_1[0x58a] | param_1[0x58a] ^ 1 << param_2;
    param_1[param_2 + 0x58c] = 0;
    if ((param_1[param_2 + 0x593] == 0) && (local_30[param_2] != -1)) {
      iVar1 = FUN_800aeaf0(param_1,local_30[param_2],0xffffffff,&DAT_804890c8);
      param_1[param_2 + 0x593] = iVar1;
      if (iVar1 != 0) {
        FUN_800b0d04(&local_48,param_1);
        local_3c = local_48;
        local_38 = local_44;
        local_34 = local_40;
        FUN_8015811c((int *)param_1[param_2 + 0x593],&local_3c);
      }
    }
    if (param_2 == 3) {
      param_1[0x3b5] = 0;
      FUN_800b31a0((int)param_1,5);
    }
  }
  return;
}
