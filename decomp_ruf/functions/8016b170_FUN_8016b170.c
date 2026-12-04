// ===== 8016b170 FUN_8016b170 =====

void FUN_8016b170(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  double dVar5;
  float local_2c;
  int local_28;
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar2 = FUN_800b32fc((int)param_2);
  if (iVar2 == 0) {
    if (param_2[0x519] == 0) {
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    }
    else {
      pfVar3 = (float *)param_2[0x519];
      param_2[0x354] = (int)pfVar3[3];
      FUN_800b32ec((int)param_2,pfVar3);
      if (pfVar3[4] != 0.0) {
        local_20 = *pfVar3;
        local_1c = pfVar3[1];
        local_18 = pfVar3[2];
        FUN_802343a4(&local_20,(float *)(param_2 + 0x33d),&local_20);
        dVar5 = FUN_80234440(&local_20);
        if ((double)FLOAT_80574c98 < dVar5) {
          bVar1 = false;
          if (((FLOAT_80574c80 == local_20) && (FLOAT_80574c80 == local_1c)) &&
             (FLOAT_80574c80 == local_18)) {
            bVar1 = true;
          }
          if (!bVar1) {
            FUN_802343e4(&local_20,&local_20);
          }
          local_2c = (float)param_2[0x346];
          local_28 = param_2[0x347];
          local_24 = param_2[0x348];
          dVar5 = FUN_80234440(&local_2c);
          FUN_802343c8(dVar5,&local_20,&local_20);
          param_2[0x346] = (int)local_20;
          param_2[0x347] = (int)local_1c;
          param_2[0x348] = (int)local_18;
        }
      }
      *(byte *)((int)param_2 + 0xd81) =
           (byte)((byte)((uint)-(int)pfVar3[6] >> 0x18) | (byte)((uint)pfVar3[6] >> 0x18)) >> 7;
      *(byte *)((int)param_2 + 0xd82) =
           (byte)((byte)((uint)-(int)pfVar3[7] >> 0x18) | (byte)((uint)pfVar3[7] >> 0x18)) >> 7;
      *(byte *)(param_2 + 0x360) =
           (byte)((byte)((uint)-(int)pfVar3[5] >> 0x18) | (byte)((uint)pfVar3[5] >> 0x18)) >> 7;
      FUN_800b2db8((int)param_2);
    }
  }
  if (*(char *)((int)param_2 + 0xd81) != '\0') {
    pfVar3 = (float *)FUN_800b3344((int)param_2);
    iVar2 = thunk_FUN_800b071c(param_2,pfVar3);
    if (iVar2 != 0) {
      param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
    }
  }
  if ((*(char *)((int)param_2 + 0xd82) != '\0') && (uVar4 = FUN_800b0b30(param_2), uVar4 != 0)) {
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  if (9 < param_2[0x358]) {
    *(undefined1 *)(param_2 + 0x5a3) = 1;
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  return;
}
