// ===== 801c2148 FUN_801c2148 =====

/* WARNING: Removing unreachable block (ram,0x801c2210) */
/* WARNING: Removing unreachable block (ram,0x801c220c) */
/* WARNING: Removing unreachable block (ram,0x801c2208) */
/* WARNING: Removing unreachable block (ram,0x801c2204) */

void FUN_801c2148(int *param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  float local_48;
  int local_44;
  int local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  int local_20;
  int local_1c;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_1[1] != 0) {
    iVar3 = param_1[0xf];
    if (iVar3 == 1) {
      iVar3 = param_1[0x10];
      param_1[0x10] = iVar3 + -1;
      if (iVar3 + -1 < 1) {
        FUN_801c2048(param_1);
      }
    }
    else if (((iVar3 < 1) && (-1 < iVar3)) && (*param_1 != 0)) {
      local_3c = DAT_804890ec;
      local_38 = DAT_804890f0;
      local_34 = DAT_804890f4;
      FUN_802343c8((double)FLOAT_80575ce0,&local_3c,&local_3c);
      pfVar4 = (float *)(**(code **)(*(int *)param_1[1] + 0x28))();
      local_18 = *pfVar4;
      local_14 = pfVar4[1];
      local_10 = pfVar4[2];
      FUN_80234380(&local_18,&local_3c,&local_18);
      local_24 = (float)param_1[0xb];
      local_20 = param_1[0xc];
      local_1c = param_1[0xd];
      local_30 = local_18;
      local_2c = local_14;
      local_28 = local_10;
      FUN_802343a4(&local_30,&local_24,&local_30);
      dVar5 = FUN_80234428(&local_30);
      if ((double)FLOAT_80575d04 <= dVar5) {
        bVar2 = false;
        bVar1 = false;
        if ((FLOAT_80575cfc == local_30) && (FLOAT_80575cfc == local_2c)) {
          bVar1 = true;
        }
        if ((bVar1) && (FLOAT_80575cfc == local_28)) {
          bVar2 = true;
        }
        if (!bVar2) {
          FUN_802343e4(&local_30,&local_30);
        }
        FUN_802343c8((double)FLOAT_80575d08,&local_30,&local_30);
        FUN_80234380((float *)(param_1 + 5),&local_30,(float *)(param_1 + 5));
        FUN_802343c8((double)FLOAT_80575d00,(float *)(param_1 + 5),(float *)(param_1 + 5));
        FUN_80234380(&local_24,(float *)(param_1 + 5),&local_24);
        param_1[0xb] = (int)local_24;
        param_1[0xc] = local_20;
        param_1[0xd] = local_1c;
        local_48 = local_24;
        local_44 = local_20;
        local_40 = local_1c;
        FUN_8015811c((int *)*param_1,&local_48);
      }
      else {
        if (param_1[0xe] == 1) {
          DAT_8049908c = 10000;
        }
        FUN_801c2004(param_1);
        param_1[0x10] = 0x3c;
        param_1[0xf] = param_1[0xf] + 1;
      }
    }
  }
  return;
}
