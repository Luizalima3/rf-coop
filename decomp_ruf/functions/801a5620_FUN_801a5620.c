// ===== 801a5620 FUN_801a5620 =====

/* WARNING: Removing unreachable block (ram,0x801a5ad0) */
/* WARNING: Removing unreachable block (ram,0x801a5ac8) */
/* WARNING: Removing unreachable block (ram,0x801a5638) */
/* WARNING: Removing unreachable block (ram,0x801a5630) */

void FUN_801a5620(int *param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_30;
  uint uStack_2c;
  
  if (param_2 == 0) {
    FUN_800a94c0((double)FLOAT_80575934,(int)param_1,4,0);
    param_1[0x374] = 0;
    param_1[0x341] = 0;
    param_1[0x37a] = (int)DAT_804890d4;
    param_1[0x37b] = (int)DAT_804890d8;
    param_1[0x37c] = (int)DAT_804890dc;
    FUN_801a2ab8(param_1,1);
    FUN_8010a74c(-0x7fb46260,0xf98);
  }
  else if (param_2 == 1) {
    switch(param_1[0x341]) {
    case 0:
      FUN_801a39dc(param_1);
      FUN_801a23d8((double)((FLOAT_805758b8 * (float)param_1[0x35f]) / FLOAT_805758bc),(int)param_1)
      ;
      if (0 < param_1[0x340]) {
        FUN_8010a74c(-0x7fb46260,0xf9b);
        local_40 = DAT_804890d4;
        local_3c = DAT_804890d8;
        local_38 = DAT_804890dc;
        dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
        fVar3 = local_38;
        fVar2 = local_40;
        dVar5 = FUN_80262704(dVar4);
        dVar5 = (double)(float)dVar5;
        dVar4 = FUN_80262b10(dVar4);
        bVar1 = false;
        local_48 = local_3c;
        local_4c = (float)((double)fVar2 * dVar5 +
                          (double)(float)((double)fVar3 * (double)(float)dVar4));
        local_44 = (float)((double)fVar2 * -(double)(float)dVar4 +
                          (double)(float)((double)fVar3 * dVar5));
        if (((FLOAT_80575868 == local_4c) && (FLOAT_80575868 == local_3c)) &&
           (FLOAT_80575868 == local_44)) {
          bVar1 = true;
        }
        local_40 = local_4c;
        local_38 = local_44;
        if (!bVar1) {
          bVar1 = false;
          if (((FLOAT_80575868 == local_4c) && (FLOAT_80575868 == local_3c)) &&
             (FLOAT_80575868 == local_44)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_4c,&local_4c);
          }
        }
        FUN_802343c8((double)FLOAT_80575970,&local_4c,&local_4c);
        dVar4 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
        if ((float)dVar4 <= FLOAT_805758b8) {
          dVar4 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
          if (FLOAT_805758c4 < (float)dVar4) {
            dVar4 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
            dVar4 = (double)(float)dVar4;
          }
          else {
            dVar4 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
            dVar4 = (double)(FLOAT_805758c0 + (float)dVar4);
          }
        }
        else {
          dVar4 = thunk_FUN_8025f2dc((double)local_40,(double)local_38);
          dVar4 = (double)((float)dVar4 - FLOAT_805758c0);
        }
        FUN_800a9298((double)FLOAT_80575934,dVar4,(double)(float)param_1[0x34b],
                     (double)FLOAT_80575868,param_1,5,&local_4c,0xb);
        fVar2 = FLOAT_80575868;
        param_1[0x341] = 1;
        param_1[0x340] = 0;
        param_1[0x37d] = (int)fVar2;
        FUN_801a2fdc(param_1,8);
        FUN_8010a74c(-0x7fb46260,0xfa6);
        param_1[0x62] = (int)FLOAT_80575868;
      }
      break;
    case 1:
      local_30 = 0x43300000;
      uStack_2c = param_1[0x374] ^ 0x80000000;
      if (FLOAT_8057587c * (float)param_1[0x36a] <=
          (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_805758a8)) {
        param_1[0xac] = 1;
        FUN_801a2ab8(param_1,0);
        FUN_801a3958((int)param_1,8);
        param_1[0x98] = 10;
      }
      break;
    case 6:
      FUN_801a37d0(param_1,0);
      FUN_801a2ab8(param_1,0);
      FUN_801a3958((int)param_1,8);
      FUN_800a94c0((double)FLOAT_80575934,(int)param_1,6,0);
      fVar2 = FLOAT_80575868;
      param_1[0x5f] = DAT_804890c8;
      param_1[0x60] = DAT_804890cc;
      param_1[0x61] = DAT_804890d0;
      param_1[0x341] = 7;
      param_1[0x340] = 0;
      param_1[0x27] = param_1[0x27] & 0xfdffffff;
      param_1[0x378] = (int)fVar2;
      break;
    case 7:
      FUN_801a37d0(param_1,0);
      if (0 < param_1[0x340]) {
        FUN_800a94c0((double)FLOAT_80575934,(int)param_1,7,1);
        param_1[0x341] = 8;
        param_1[0x340] = 0;
        FUN_801a2fdc(param_1,3);
        param_1[0x3bb] = 0;
      }
      break;
    case 8:
      FUN_801a37d0(param_1,0);
      FUN_801a2fdc(param_1,3);
      if (param_1[0x36d] + -1 < param_1[0x340]) {
        FUN_801a3958((int)param_1,0);
      }
      if (param_1[0x36d] < param_1[0x340]) {
        FUN_800a94c0((double)FLOAT_80575934,(int)param_1,8,0);
        param_1[0x341] = 9;
        param_1[0x340] = 0;
      }
      break;
    case 9:
      if (0 < param_1[0x340]) {
        param_1[0xac] = 1;
      }
    }
  }
  return;
}
