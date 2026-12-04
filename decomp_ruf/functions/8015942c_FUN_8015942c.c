// ===== 8015942c FUN_8015942c =====

void FUN_8015942c(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  double dVar5;
  
  puVar4 = (undefined4 *)*param_1;
  iVar1 = FUN_8015a89c((int)puVar4);
  if (iVar1 != 0) {
    FUN_8015a95c(puVar4);
  }
  iVar1 = FUN_80159860((int)param_1);
  if ((iVar1 == 0) && (-1 < (int)(param_1[0xd] << 1 | (uint)param_1[0xd] >> 0x1f))) {
    if ((-1 < param_1[5]) && (iVar1 = param_1[5] + -1, param_1[5] = iVar1, iVar1 < 0)) {
      FUN_80159390((int)param_1,1);
      iVar1 = FUN_80097da4();
      FUN_8015d874(*(int *)(iVar1 + 0x30),1);
    }
  }
  else {
    uVar2 = FUN_801597c4((int)param_1);
    if (uVar2 == 0) {
      param_1[6] = (int)((float)param_1[6] + (float)param_1[8]);
    }
    else {
      if (((int)(param_1[0xd] << 1 | (uint)param_1[0xd] >> 0x1f) < 0) &&
         ((float)param_1[9] <= FLOAT_80574960)) {
        FUN_80159058(param_1);
        return;
      }
      iVar1 = FUN_8015981c((int)param_1);
      if (iVar1 != 0) {
        FUN_80159888((int)param_1,0);
        *(undefined2 *)((int)param_1 + 0x2a) = 0;
      }
      param_1[6] = param_1[7];
    }
    iVar1 = thunk_FUN_800a6478(*param_1);
    if ((iVar1 == 0) && (iVar1 = FUN_8015981c((int)param_1), iVar1 == 0)) {
      iVar1 = FUN_800adf14((uint)*(byte *)(param_1 + 10) + (int)*(short *)((int)param_1 + 0x2a),0,
                           0xff);
      *(char *)(param_1 + 10) = (char)iVar1;
    }
  }
  puVar3 = FUN_8011df4c((uint *)s_talk_name_L_brlan_8033a678);
  if ((int)(param_1[0xd] << 1 | (uint)param_1[0xd] >> 0x1f) < 0) {
    uVar2 = FUN_8003c9c8();
    param_1[9] = (int)((float)param_1[9] -
                      (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80574980));
  }
  else {
    uVar2 = FUN_8003c9c8();
    param_1[9] = (int)((float)param_1[9] +
                      (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80574980));
  }
  dVar5 = FUN_8011c8fc((int)puVar3);
  dVar5 = FUN_800acaf8((double)(float)param_1[9],(double)FLOAT_80574960,dVar5);
  param_1[9] = (int)(float)dVar5;
  return;
}
