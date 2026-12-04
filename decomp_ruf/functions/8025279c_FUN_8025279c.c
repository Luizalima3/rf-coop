// ===== 8025279c FUN_8025279c =====

void FUN_8025279c(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = (uint *)(**(code **)(DAT_80576c88 + 0x51c))(param_2);
  FUN_8025333c();
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_1[1];
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *puVar2;
  FUN_8025333c();
  uVar4 = *puVar2 & 0x3ff | *param_1 & 0xfffffc00;
  uVar3 = param_1[1];
  puVar2[1] = uVar4;
  uVar1 = param_1[2];
  puVar2[2] = uVar3;
  puVar2[3] = uVar1;
  *param_1 = uVar4;
  return;
}
