// ===== 8017f7d8 FUN_8017f7d8 =====

void FUN_8017f7d8(int *param_1)

{
  bool bVar1;
  float *pfVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((DAT_805706e0 == 4) && (*(int *)(DAT_8057110c + 0xc) != 0xd)) {
    FUN_8017fa0c((int)param_1,param_1 + 0x24);
  }
  else {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_1c = (float)param_1[0x27];
    local_18 = (float)param_1[0x28];
    local_14 = (float)param_1[0x29];
    FUN_802343a4(&local_1c,pfVar2,&local_1c);
    dVar3 = FUN_80234428(&local_1c);
    if ((double)FLOAT_805750a8 <= dVar3) {
      bVar1 = false;
      if (((FLOAT_80575048 == local_1c) && (FLOAT_80575048 == local_18)) &&
         (FLOAT_80575048 == local_14)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_1c,&local_1c);
      }
      FUN_802343c8((double)(float)param_1[0x2a],&local_1c,&local_1c);
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_28 = *pfVar2;
      local_24 = pfVar2[1];
      local_20 = pfVar2[2];
      FUN_80234380(&local_28,&local_1c,&local_28);
      (**(code **)(*param_1 + 0x1c))(param_1,&local_28);
    }
  }
  return;
}
