// ===== 8009c814 FUN_8009c814 =====

bool FUN_8009c814(undefined4 *param_1,uint *param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = (param_1[7] & 1) != 0;
  if (bVar1) {
    uVar2 = (**(code **)*param_1)(param_1[4] + (param_3 & 0x3fff) * 4);
    *param_2 = uVar2 & 0xffff;
  }
  return bVar1;
}
