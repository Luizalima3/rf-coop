// ===== 801877a4 FUN_801877a4 =====

/* WARNING: Removing unreachable block (ram,0x80187a14) */
/* WARNING: Removing unreachable block (ram,0x80187a0c) */
/* WARNING: Removing unreachable block (ram,0x801877bc) */
/* WARNING: Removing unreachable block (ram,0x801877b4) */

void FUN_801877a4(int *param_1)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  uint uStack_2c;
  
  iVar6 = param_1[0x2ae];
  if (iVar6 < 0) {
    FUN_801867a0(param_1,0xb);
  }
  else {
    iVar4 = iVar6 / 5 + (iVar6 >> 0x1f);
    if (iVar6 == (iVar4 - (iVar4 >> 0x1f)) * 5) {
      (**(code **)(*param_1 + 0x28))();
      local_3c = DAT_804890d4;
      local_38 = (float)DAT_804890d8;
      local_34 = DAT_804890dc;
      dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      fVar3 = local_34;
      fVar2 = local_3c;
      dVar9 = FUN_80262704(dVar8);
      dVar9 = (double)(float)dVar9;
      dVar8 = FUN_80262b10(dVar8);
      local_30 = 0x43300000;
      local_3c = (float)((double)fVar2 * dVar9 +
                        (double)(float)((double)fVar3 * (double)(float)dVar8));
      local_34 = (float)((double)fVar2 * -(double)(float)dVar8 +
                        (double)(float)((double)fVar3 * dVar9));
      iVar6 = param_1[0x2ae] / 5 + (param_1[0x2ae] >> 0x1f);
      uVar7 = iVar6 - (iVar6 >> 0x1f);
      uStack_2c = uVar7 ^ 0x80000000;
      FUN_802343c8((double)(FLOAT_80575234 *
                           (FLOAT_805751b8 +
                           (FLOAT_80575238 -
                           (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80575218)))),
                   &local_3c,&local_3c);
      pfVar5 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_80234380(&local_3c,pfVar5,&local_3c);
      iVar6 = (**(code **)(*param_1 + 0x28))(param_1);
      dVar8 = (double)FUN_8008a2fc((double)local_3c,(double)local_34,
                                   (double)(FLOAT_805751f0 + *(float *)(iVar6 + 4)),
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      if ((double)FLOAT_8057523c != dVar8) {
        local_38 = (float)dVar8;
        FUN_800d783c(0x55,&local_3c,&DAT_804b15c0,(float *)&DAT_804890c8);
        bVar1 = true;
        local_38 = local_38 + FLOAT_80575240;
        if ((param_1[uVar7 * 0x3d + 0x406] == 0) && (param_1[uVar7 * 0x3d + 0x3dc] == 0)) {
          bVar1 = false;
        }
        if (!bVar1) {
          FUN_800cdc78((double)FLOAT_805751c4,(double)FLOAT_80575220,(double)FLOAT_80575240,
                       (double)(float)param_1[0x2b4],(int)(param_1 + uVar7 * 0x3d + 0x3ca),&local_3c
                       ,0x40808a,0,param_1);
        }
      }
    }
    param_1[0x2ae] = param_1[0x2ae] + -1;
  }
  return;
}
