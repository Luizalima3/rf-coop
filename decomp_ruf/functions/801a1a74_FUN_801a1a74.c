// ===== 801a1a74 FUN_801a1a74 =====

/* WARNING: Removing unreachable block (ram,0x801a1d10) */
/* WARNING: Removing unreachable block (ram,0x801a1a84) */

void FUN_801a1a74(int *param_1,float *param_2,float *param_3)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  int local_38;
  int local_34;
  longlong local_30;
  
  FUN_801e77f8(param_1,param_2,param_3);
  iVar2 = param_1[0x33f];
  if ((iVar2 == 0xb) && (param_1[0x341] == 0)) {
    FUN_801a3f64(param_1,param_2);
  }
  else if (iVar2 == 10) {
    FUN_801a3f0c(param_1,(int)param_2);
  }
  else if ((iVar2 == 0xc) && (param_1[0x341] == 1)) {
    FUN_801a3dd0(param_1,param_2);
  }
  else if ((iVar2 == 8) && (param_1[0x341] == 1)) {
    FUN_801a3cb0(param_1,param_2,param_3);
  }
  else if ((iVar2 == 7) && (param_1[0x341] == 0)) {
    local_30 = (longlong)(int)*(float *)(param_1[0x1c] + 0x54);
    if (0x13 < (int)*(float *)(param_1[0x1c] + 0x54)) {
      local_3c = (float)param_1[0x5f];
      local_38 = param_1[0x60];
      local_34 = param_1[0x61];
      dVar3 = FUN_80234440(&local_3c);
      if ((double)FLOAT_805758b0 <= dVar3) {
        FUN_802343c8((double)(float)param_1[0x34f],&local_3c,&local_3c);
      }
      param_1[0x5c] = DAT_804890c8;
      param_1[0x5d] = DAT_804890cc;
      param_1[0x5e] = DAT_804890d0;
      param_1[0x5f] = (int)local_3c;
      param_1[0x60] = local_38;
      param_1[0x61] = local_34;
    }
  }
  else if ((iVar2 == 3) || (iVar2 == 0x10)) {
    local_48 = (float)param_1[0x5f];
    local_44 = (float)param_1[0x60];
    local_40 = (float)param_1[0x61];
    dVar4 = FUN_80234440(&local_48);
    dVar3 = (double)(float)(dVar4 + (double)(float)param_1[0x34d]);
    if ((double)(float)param_1[0x348] < (double)(float)(dVar4 + (double)(float)param_1[0x34d])) {
      dVar3 = (double)(float)param_1[0x348];
    }
    bVar1 = false;
    if (((FLOAT_80575868 == local_48) && (FLOAT_80575868 == local_44)) &&
       (FLOAT_80575868 == local_40)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar1 = false;
      if (((FLOAT_80575868 == local_48) && (FLOAT_80575868 == local_44)) &&
         (FLOAT_80575868 == local_40)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_48,&local_48);
      }
    }
    FUN_802343c8(dVar3,&local_48,&local_48);
    param_1[0x5c] = DAT_804890c8;
    param_1[0x5d] = DAT_804890cc;
    param_1[0x5e] = DAT_804890d0;
    param_1[0x5f] = (int)local_48;
    param_1[0x60] = (int)local_44;
    param_1[0x61] = (int)local_40;
  }
  else if (iVar2 == 0x11) {
    FUN_801a4034(param_1);
  }
  return;
}
