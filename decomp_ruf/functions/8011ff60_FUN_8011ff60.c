// ===== 8011ff60 FUN_8011ff60 =====

int FUN_8011ff60(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  iVar1 = FUN_803014e4(*param_1,param_2);
  if ((iVar1 == 3) && (iVar2 = FUN_8012019c((int)param_1), -1 < iVar2)) {
    FUN_80120488(param_1,(uint *)(param_1 + iVar2 * 0x20 + 0x10),param_2);
    if (param_1[iVar2 * 0x20 + 0x11] != 0) {
      FUN_802f7194((double)(float)param_1[3],param_1[iVar2 * 0x20 + 0x11],0);
    }
  }
  return iVar2;
}
