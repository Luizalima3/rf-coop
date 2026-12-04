// ===== 8009ca2c FUN_8009ca2c =====

bool FUN_8009ca2c(undefined4 *param_1,uint *param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = (param_1[7] & 1) != 0;
  if (bVar1) {
    uVar2 = FUN_8009c758(param_1,param_3,param_4);
    uVar2 = (**(code **)*param_1)(param_1[4] + ((uVar2 & 0xffff) + 2 & 0xffff));
    *param_2 = uVar2 & 0xffff;
  }
  return bVar1;
}
