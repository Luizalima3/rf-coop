// ===== 8011fe08 FUN_8011fe08 =====

int FUN_8011fe08(int *param_1,uint param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  byte bVar4;
  uint *puVar5;
  int iVar6;
  double dVar7;
  
  iVar3 = FUN_803014e4(*param_1,param_2);
  iVar6 = -1;
  if ((iVar3 == 3) && (iVar3 = FUN_8012019c((int)param_1), iVar6 = iVar3, -1 < iVar3)) {
    puVar5 = (uint *)(param_1 + iVar3 * 0x20 + 0x10);
    FUN_801202f8(param_1,puVar5,param_2);
    if (param_1[iVar3 * 0x20 + 0x11] == 0) {
      iVar6 = -1;
    }
    else {
      FUN_80120c00((int)param_1,(int)puVar5,param_3);
      FUN_80120d70(param_1,puVar5,param_3);
      FUN_80120f70(param_1,puVar5);
      fVar1 = param_3[1];
      param_1[iVar3 * 0x20 + 0x25] = (int)*param_3;
      fVar2 = param_3[2];
      param_1[iVar3 * 0x20 + 0x26] = (int)fVar1;
      param_1[iVar3 * 0x20 + 0x27] = (int)fVar2;
      param_1[iVar3 * 0x20 + 0x23] = param_1[iVar3 * 0x20 + 0x23] | 2;
      bVar4 = FUN_8012108c(param_1,(int)puVar5);
      if (bVar4 == 0) {
        iVar6 = -1;
      }
      else {
        param_1[iVar3 * 0x20 + 0x23] = param_1[iVar3 * 0x20 + 0x23] | 4;
      }
      if (iVar6 < 0) {
        dVar7 = (double)FUN_80120ae4(param_1,puVar5,param_3);
        if ((dVar7 <= (double)FLOAT_805742a4) && ((int *)param_1[iVar3 * 0x20 + 0x11] != (int *)0x0)
           ) {
          FUN_802f5fd8((int *)param_1[iVar3 * 0x20 + 0x11],0);
        }
      }
    }
  }
  return iVar6;
}
