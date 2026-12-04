// ===== 8009c758 FUN_8009c758 =====

int FUN_8009c758(undefined4 *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar1 = (**(code **)*param_1)((param_2 & 0x3fff) * 4 + param_1[4] + 2);
  if (param_3 != 0) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar2 = (**(code **)*param_1)(param_1[4] + ((uVar1 & 0xffff) + iVar3 & 0xffff));
      iVar3 = iVar3 + 4 + (uVar2 & 0xffff) * 4 + (uVar2 & 0xffff);
    }
  }
  return iVar3 + (uVar1 & 0xffff);
}
