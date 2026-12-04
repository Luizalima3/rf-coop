// ===== 800c8898 FUN_800c8898 =====

void FUN_800c8898(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_800c8804(param_1,param_2);
  if (uVar1 <= param_3) {
    param_3 = FUN_800c8804(param_1,param_2);
  }
  *(uint *)(param_1 + param_2 * 0x60 + 0x3c) = param_3;
  return;
}
