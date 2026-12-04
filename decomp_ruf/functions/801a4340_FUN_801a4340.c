// ===== 801a4340 FUN_801a4340 =====

/* WARNING: Removing unreachable block (ram,0x801a45d4) */
/* WARNING: Removing unreachable block (ram,0x801a4350) */

void FUN_801a4340(int *param_1,int param_2)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_2 == 0) {
    if (param_1[0x370] == 0) {
      FUN_800a97cc((double)FLOAT_8057586c,
                   (double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),
                   (double)FLOAT_80575934,(int)param_1,0xe);
      param_1[0x3c1] = 0x12;
    }
    else {
      FUN_800a97cc((double)FLOAT_8057586c,
                   (double)((FLOAT_805758b8 * (float)param_1[0x349]) / FLOAT_805758bc),
                   (double)FLOAT_80575934,(int)param_1,0xc);
      param_1[0x3c1] = 0x1e;
    }
    param_1[0x3c0] = param_1[0x3c1];
    FUN_801a39d0((int)param_1,param_1[0x3c1]);
    FUN_8010a74c(-0x7fb46260,0xf98);
    FUN_801a2ab8(param_1,1);
    local_28 = (float)param_1[0x5f];
    local_24 = (float)param_1[0x60];
    local_20 = (float)param_1[0x61];
    dVar2 = FUN_80234440(&local_28);
    if ((double)FLOAT_80575938 < dVar2) {
      bVar1 = false;
      if (((FLOAT_80575868 == local_28) && (FLOAT_80575868 == local_24)) &&
         (FLOAT_80575868 == local_20)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_28,&local_28);
      }
    }
    FUN_802343c8((double)(float)param_1[0x34e],&local_28,&local_28);
    param_1[0x5c] = (int)local_28;
    param_1[0x5d] = (int)local_24;
    param_1[0x5e] = (int)local_20;
    param_1[0x3d0] = 0;
  }
  else if (param_2 == 1) {
    if (param_1[0xaf] == 2) {
      FUN_801a39dc(param_1);
      bVar1 = FUN_801a3ad0((int)param_1);
      if ((bVar1) && (param_1[0x3d0] == 0)) {
        dVar3 = (double)(float)param_1[0x367];
        dVar2 = FUN_80040a00();
        if ((double)(float)((double)FLOAT_8057588c * dVar2) <= dVar3) {
          param_1[0xac] = 1;
          param_1[0x98] = 7;
        }
        param_1[0x3d0] = 1;
      }
      else {
        bVar1 = FUN_801a3b38((int)param_1);
        if ((bVar1) && (param_1[0x3d0] == 0)) {
          dVar3 = (double)(float)param_1[0x368];
          dVar2 = FUN_80040a00();
          if ((double)(float)((double)FLOAT_8057588c * dVar2) <= dVar3) {
            param_1[0xac] = 1;
            param_1[0x98] = 0xc;
          }
          param_1[0x3d0] = 1;
        }
        else {
          bVar1 = FUN_801a3ba4(param_1);
          if (bVar1) {
            param_1[0xac] = 1;
            param_1[0x98] = 0x11;
          }
        }
      }
    }
    else {
      bVar1 = FUN_801a3c1c(param_1);
      if (bVar1) {
        param_1[0xac] = 1;
        FUN_801a2ab8(param_1,0);
      }
      else if (10 < param_1[0x340]) {
        param_1[0xac] = 1;
        FUN_801a2ab8(param_1,0);
      }
    }
  }
  return;
}
