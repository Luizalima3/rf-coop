// ===== 8021df10 FUN_8021df10 =====

undefined4 FUN_8021df10(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_800f857c((int *)(param_1 + 0x44c),1);
  FUN_80103018();
  (**(code **)(*(int *)(param_1 + 0x40) + 0x1c))(param_1);
  return uVar1;
}
