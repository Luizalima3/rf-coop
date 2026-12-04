// ===== 8017468c FUN_8017468c =====

undefined4 FUN_8017468c(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_1[0x48] == 4) {
    uVar1 = 0;
  }
  else if (param_1[0x47] == 0) {
    uVar1 = 0;
  }
  else {
    uVar2 = FUN_801745d4(param_1,*(int *)(param_1[0x47] + 0xf8),param_2);
    if (uVar2 == 0) {
      uVar1 = 0;
    }
    else {
      FUN_80174750((int)param_1);
      local_18 = FLOAT_80574eb0;
      local_14 = FLOAT_80574eb4;
      local_10 = FLOAT_80574eb0;
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_800d782c(0x76,puVar3,&local_18,&DAT_804b15c0);
      uVar1 = 1;
      param_1[0x48] = 4;
    }
  }
  return uVar1;
}
