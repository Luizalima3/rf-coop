// ===== 8011fd48 FUN_8011fd48 =====

int FUN_8011fd48(int *param_1,uint param_2)

{
  int iVar1;
  byte bVar2;
  uint *puVar3;
  int iVar4;
  
  iVar4 = -1;
  iVar1 = FUN_803014e4(*param_1,param_2);
  if ((iVar1 == 3) && (iVar4 = FUN_8012019c((int)param_1), -1 < iVar4)) {
    puVar3 = (uint *)(param_1 + iVar4 * 0x20 + 0x10);
    FUN_801202f8(param_1,puVar3,param_2);
    if (param_1[iVar4 * 0x20 + 0x11] != 0) {
      FUN_802f7194((double)(float)param_1[3],param_1[iVar4 * 0x20 + 0x11],0);
    }
    FUN_80120f70(param_1,puVar3);
    bVar2 = FUN_8012108c(param_1,(int)puVar3);
    if (bVar2 == 0) {
      iVar4 = -1;
    }
  }
  return iVar4;
}
