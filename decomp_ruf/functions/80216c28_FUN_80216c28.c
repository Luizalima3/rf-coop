// ===== 80216c28 FUN_80216c28 =====

uint FUN_80216c28(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (param_2 == uVar1) {
    uVar1 = param_1[1];
  }
  return uVar1 & 0x80000000;
}
