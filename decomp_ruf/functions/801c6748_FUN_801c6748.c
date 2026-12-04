// ===== 801c6748 FUN_801c6748 =====

void FUN_801c6748(int param_1,int *param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  bool bVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = FLOAT_80575cfc;
  local_18 = FLOAT_80575cfc;
  local_1c = FLOAT_80575cfc;
  FUN_801c3228((int)param_2,&local_1c);
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_28 = *pfVar1;
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  dVar4 = FUN_801c3248(param_2,&local_28,(float *)&DAT_804dc8b0);
  bVar3 = (float)dVar4 * FLOAT_80575d4c <= FLOAT_80575cfc;
  *(float *)(param_1 + 0xc) = (float)dVar4 * FLOAT_80575d4c;
  if (bVar3) {
    uVar2 = (**(code **)(*param_2 + 0x218))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar2,0,1);
    FUN_802343c8((double)(float)param_2[0x34e],&local_1c,&local_1c);
  }
  else {
    uVar2 = (**(code **)(*param_2 + 0x21c))(param_2);
    (**(code **)(*param_2 + 0x54))((double)FLOAT_80575d40,param_2,uVar2,0,1);
    FUN_802343c8((double)(FLOAT_80575d44 * (float)param_2[0x34e]),&local_1c,&local_1c);
  }
  param_2[0x5f] = (int)local_1c;
  param_2[0x60] = (int)local_18;
  param_2[0x61] = (int)local_14;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
