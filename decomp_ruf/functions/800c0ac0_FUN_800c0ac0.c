// ===== 800c0ac0 FUN_800c0ac0 =====

undefined4 FUN_800c0ac0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x18;
  if (param_1[0x44] != 0) {
    uVar1 = 0x19;
    (**(code **)(*param_1 + 0x54))((double)FLOAT_80572ea8,param_1,0x24,1,0);
  }
  return uVar1;
}
