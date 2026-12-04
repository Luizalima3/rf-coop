// ===== 80180ae4 FUN_80180ae4 =====

int FUN_80180ae4(int param_1,int param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  double dVar5;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  float local_28;
  longlong local_20;
  
  if (*(int *)(param_1 + 0x16c) == 0) {
    iVar4 = 0;
  }
  else {
    local_28 = FLOAT_805750b8;
    local_2c = FLOAT_805750b8;
    local_30 = FLOAT_805750b8;
    iVar4 = FUN_8018150c(param_1,&local_30,param_2);
    fVar3 = FLOAT_805750d0;
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else if ((iVar4 == -1) && (param_3 == 0)) {
      iVar4 = 0;
    }
    else {
      if (iVar4 == 1) {
        *(undefined4 *)(param_1 + 0xe0) = 0;
        iVar1 = (int)(fVar3 * *(float *)(param_1 + 0x120));
        local_20 = (longlong)iVar1;
        *(int *)(param_1 + 0x17c) = iVar1;
      }
      dVar5 = FUN_80234440(&local_30);
      if ((double)FLOAT_805750d4 <= dVar5) {
        bVar2 = false;
        *(undefined4 *)(param_1 + 0xf4) = 0;
        local_48 = *(float *)(param_1 + 200);
        local_44 = *(undefined4 *)(param_1 + 0xcc);
        local_40 = *(undefined4 *)(param_1 + 0xd0);
        FUN_802343c8((double)*(float *)(param_1 + 0xd4),&local_48,&local_48);
        local_3c = local_48;
        local_38 = local_44;
        local_34 = local_40;
        FUN_802343c8((double)FLOAT_805750d8,&local_3c,&local_3c);
        fVar3 = FLOAT_805750b8;
        *(float *)(param_1 + 0xe4) = local_3c;
        *(undefined4 *)(param_1 + 0xe8) = local_38;
        *(undefined4 *)(param_1 + 0xec) = local_34;
        *(float *)(param_1 + 200) = local_30;
        *(float *)(param_1 + 0xcc) = local_2c;
        *(float *)(param_1 + 0xd0) = local_28;
        if (((fVar3 == local_30) && (fVar3 == local_2c)) && (fVar3 == local_28)) {
          bVar2 = true;
        }
        if (!bVar2) {
          FUN_802343e4((float *)(param_1 + 200),(float *)(param_1 + 200));
        }
      }
    }
  }
  return iVar4;
}
