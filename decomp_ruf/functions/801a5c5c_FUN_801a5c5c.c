// ===== 801a5c5c FUN_801a5c5c =====

/* WARNING: Removing unreachable block (ram,0x801a5e28) */
/* WARNING: Removing unreachable block (ram,0x801a5c6c) */

void FUN_801a5c5c(int *param_1,int param_2)

{
  float *pfVar1;
  bool bVar2;
  undefined4 uVar3;
  double dVar4;
  double dVar5;
  float local_38;
  float local_34;
  int local_30;
  float local_2c;
  int local_28;
  int local_24;
  
  if (param_2 == 0) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    local_2c = (float)param_1[0x3d1];
    local_28 = param_1[0x3d2];
    local_24 = param_1[0x3d3];
    FUN_802343a4(&local_2c,pfVar1,&local_2c);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    dVar4 = (double)FUN_8007eeac(param_1,pfVar1,&local_2c);
    local_38 = local_2c;
    local_30 = local_24;
    local_34 = FLOAT_80575868;
    dVar5 = FUN_80234428(&local_38);
    bVar2 = FUN_801a3c94(dVar5,(int)param_1);
    if (bVar2) {
      FUN_801a1e2c((int)param_1,6);
    }
    else {
      param_1[0x3c1] = 0x12;
      uVar3 = 0xe;
      if (param_1[0x370] != 0) {
        uVar3 = 0xc;
        param_1[0x3c1] = 0x1e;
      }
      FUN_800a9298((double)FLOAT_80575934,dVar4,(double)(float)param_1[0x348],
                   (double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),param_1,uVar3
                   ,(float *)(param_1 + 0x3d1),0xb);
      FUN_801a39d0((int)param_1,param_1[0x3c1]);
      FUN_801a2ab8(param_1,1);
      FUN_8010a74c(-0x7fb46260,0xf98);
    }
  }
  else if (param_2 == 1) {
    FUN_801a39dc(param_1);
    bVar2 = FUN_801a3b38((int)param_1);
    if (bVar2) {
      param_1[0xac] = 1;
      param_1[0x98] = 0xc;
    }
    else {
      bVar2 = FUN_801a3c1c(param_1);
      if ((bVar2) || (1 < param_1[0x340])) {
        param_1[0xac] = 1;
        FUN_801a2ab8(param_1,0);
        if (param_1[0x370] == 0) {
          param_1[0x98] = 0x11;
        }
        else {
          param_1[0x98] = 6;
        }
      }
    }
  }
  return;
}
