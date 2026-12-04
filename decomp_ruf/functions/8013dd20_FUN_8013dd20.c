// ===== 8013dd20 FUN_8013dd20 =====

void FUN_8013dd20(int *param_1)

{
  undefined *puVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  bool bVar6;
  double dVar7;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  if (param_1[0x2c8] != 0) {
    if (param_1[0x2cb] == 1) {
      if (((((DAT_8057118c & 0x800) != 0) &&
           (bVar6 = (float)param_1[0x2cc] - FLOAT_8057441c < FLOAT_80574418,
           param_1[0x2cc] = (int)((float)param_1[0x2cc] - FLOAT_8057441c), bVar6)) &&
          (puVar1 = FUN_8007d150(DAT_805706e8), *(int *)(puVar1 + 4) != 2)) &&
         (iVar2 = FUN_8014d9a4(0x36), iVar2 != 0)) {
        param_1[0x2cb] = 2;
        pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
        iVar2 = FUN_8013e2b4((int)param_1);
        iVar2 = FUN_8010a6f4(-0x7fb46260,iVar2,pfVar3,2);
        param_1[0x2c9] = iVar2;
        if (iVar2 == -1) {
          FUN_8013e23c((int)param_1);
        }
        else {
          dVar7 = FUN_80040a00();
          param_1[0x2cc] =
               (int)(FLOAT_80574420 *
                    (float)((double)FLOAT_80574428 * dVar7 + (double)FLOAT_80574424));
          puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
          local_20 = *puVar4;
          local_18 = puVar4[2];
          local_1c = (float)puVar4[1] + (float)param_1[0x2d];
          piVar5 = FUN_800d7768(0x33,&local_20,&DAT_804b15c0,(float *)&DAT_804890c8);
          param_1[0x2ca] = (int)piVar5;
        }
      }
    }
    else if (param_1[0x2cb] == 2) {
      iVar2 = FUN_8012113c(-0x7fb46180,param_1[0x2c9]);
      if (iVar2 == 0) {
        FUN_8013e23c((int)param_1);
      }
      else {
        puVar1 = FUN_8007d150(DAT_805706e8);
        if (*(int *)(puVar1 + 4) != 2) {
          iVar2 = FUN_8014d9a4(0x36);
          if ((iVar2 != 0) && ((DAT_8057118c & 0x800) != 0)) {
            pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
            FUN_80120914((int *)&DAT_804b9e80,param_1[0x2c9],pfVar3);
            if (param_1[0x2ca] != 0) {
              puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
              local_38 = *puVar4;
              local_30 = puVar4[2];
              local_34 = (float)puVar4[1] + (float)param_1[0x2d];
              local_2c = local_38;
              local_28 = local_34;
              local_24 = local_30;
              FUN_8015811c((int *)param_1[0x2ca],&local_38);
            }
            goto LAB_8013df68;
          }
        }
        FUN_8013e23c((int)param_1);
      }
    }
  }
LAB_8013df68:
  FUN_80093790(param_1);
  return;
}
