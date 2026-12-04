// ===== 8018621c FUN_8018621c =====

void FUN_8018621c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  int iStack_c;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if ((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) {
    iVar1 = param_1[0x48];
    if (iVar1 == 0) {
      iVar3 = param_1[0x1e];
      iVar1 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
      FUN_80035740(iVar3,iVar1,0);
      FUN_800355ac(iVar3,0);
      *(float *)(iVar3 + 0x58) = FLOAT_8057517c;
      param_1[0x48] = 1;
      FUN_80147160((int)(param_1 + 0x82));
      param_1[0x20a] = 0x96;
    }
    else if (iVar1 == 1) {
      FUN_800da490((double)FLOAT_80575180,(int)param_1);
      param_1[0x48] = 2;
      param_1[0x1d] = param_1[0x1d] & 0xf7ffffff;
    }
    else if (iVar1 == 2) {
      iVar1 = param_1[0x20a];
      param_1[0x20a] = iVar1 + -1;
      if (iVar1 + -1 < 1) {
        param_1[0x48] = 6;
        param_1[0x20a] = param_1[0x20e];
        param_1[0x210] = param_1[0x20f];
      }
    }
    else if (iVar1 == 6) {
      iVar3 = param_1[0x1e];
      iVar1 = FUN_800355ac(iVar3,0);
      if (iVar1 == 0) {
        local_14 = FLOAT_80575178;
        local_18 = FLOAT_80575178;
        local_1c = FLOAT_80575178;
        local_20 = FLOAT_80575178;
        local_24 = FLOAT_80575178;
        local_28 = FLOAT_80575178;
        iVar1 = FUN_80031cf8(param_1[0x1e],1);
        if (iVar1 != 0) {
          FUN_80042474(&local_1c,*(float **)(iVar1 + 0x50),&local_28);
          param_1[0x4b] = (int)local_1c;
          param_1[0x4c] = (int)local_18;
          param_1[0x4d] = (int)local_14;
          (**(code **)(param_1[0x49] + 0x14))(param_1 + 0x49);
        }
        if ((0 < param_1[0x210]) && (iVar1 = param_1[0x210] + -1, param_1[0x210] = iVar1, iVar1 < 1)
           ) {
          FUN_8010a74c(-0x7fb46260,0x1088);
          param_1[0x210] = 0;
          FUN_80056b18((double)FLOAT_80575188,(double)FLOAT_80575184,(double)FLOAT_80575180,
                       (double)FLOAT_8057518c,(int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
        }
        if (param_1[0x20c] == -1) {
          if ((param_1[0x20b] != 0xffffffff) && (FLOAT_80575190 <= *(float *)(iVar3 + 0x54))) {
            iVar1 = FUN_8010a85c(-0x7fb46260,param_1[0x20b],&local_1c);
            param_1[0x20c] = iVar1;
            if (param_1[0x20d] == 0) {
              iVar1 = FUN_802558e4((double)FLOAT_805708a0);
              param_1[0x20d] = iVar1;
            }
            puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
            iStack_c = param_1[0x20d];
            local_10 = 0x43300000;
            FUN_8006e674((double)(float)param_1[0x209],
                         (double)(float)((double)CONCAT44(0x43300000,iStack_c) - DOUBLE_80575198),
                         (int)(param_1 + 0x49),0,puVar2,(int *)0x0,0,0x8f);
          }
        }
        else {
          FUN_80120914((int *)&DAT_804b9e80,param_1[0x20c],&local_1c);
        }
      }
      else {
        if (param_1[0x20c] != -1) {
          FUN_801206f4(-0x7fb46180,param_1[0x20c]);
          param_1[0x20c] = -1;
        }
        FUN_8010a74c(-0x7fb46260,0x108e);
        FUN_80147414(iVar3,param_1 + 0x82,(int)(param_1 + 0x1ff));
        dVar4 = (double)FLOAT_80575180;
        param_1[0x48] = 8;
        FUN_800da490(dVar4,(int)param_1);
        FUN_800da4b8((double)(float)param_1[0x208],(int)param_1);
      }
    }
    else if (iVar1 == 8) {
      iVar1 = FUN_801471c8((int)(param_1 + 0x82));
      if (iVar1 == 0) {
        param_1[0x48] = 5;
      }
    }
    else if (iVar1 == 3) {
      FUN_800da354((int)param_1);
    }
  }
  return;
}
