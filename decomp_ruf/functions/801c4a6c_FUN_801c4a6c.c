// ===== 801c4a6c FUN_801c4a6c =====

void FUN_801c4a6c(int param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  double dVar5;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  int local_14;
  
  param_2[0x34c] = 1;
  uVar3 = (**(code **)(*param_2 + 0x21c))(param_2);
  (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar3,0,1);
  FUN_8010a75c(-0x7fb46260,0x2459);
  local_20 = FLOAT_80575cfc;
  local_24 = FLOAT_80575cfc;
  local_28 = FLOAT_80575cfc;
  local_1c = (float)param_2[0x5f];
  local_18 = param_2[0x60];
  local_14 = param_2[0x61];
  FUN_801c3228((int)param_2,&local_28);
  bVar1 = false;
  if (((FLOAT_80575cfc == local_28) && (FLOAT_80575cfc == local_24)) && (FLOAT_80575cfc == local_20)
     ) {
    bVar1 = true;
  }
  if (!bVar1) {
    FUN_802343e4(&local_28,&local_28);
  }
  FUN_802343c8((double)(-FLOAT_80570960 * (float)param_2[0x34e] * (float)param_2[7]),&local_28,
               &local_28);
  FUN_80234380(&local_1c,&local_28,&local_1c);
  param_2[0x5f] = (int)local_1c;
  param_2[0x60] = local_18;
  param_2[0x61] = local_14;
  pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_34 = *pfVar4;
  local_30 = pfVar4[1];
  local_2c = pfVar4[2];
  local_58 = local_28;
  local_54 = local_24;
  local_50 = local_20;
  FUN_802343c8((double)FLOAT_8057095c,&local_58,&local_58);
  pfVar4 = (float *)(**(code **)(*param_2 + 0x28))(param_2);
  local_4c = *pfVar4;
  local_48 = pfVar4[1];
  local_44 = pfVar4[2];
  FUN_80234380(&local_4c,&local_58,&local_4c);
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_44;
  dVar5 = FUN_801c3248(param_2,&local_34,&local_40);
  fVar2 = FLOAT_80575d4c;
  *(undefined4 *)(param_1 + 8) = 0;
  *(float *)(param_1 + 0xc) = (float)dVar5 * fVar2;
  return;
}
