// ===== 801581cc FUN_801581cc =====

void FUN_801581cc(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  FUN_80233740(&local_38);
  iVar4 = FUN_80321010(param_1);
  local_38 = *(float *)(iVar4 + 0x54);
  local_34 = *(undefined4 *)(iVar4 + 0x58);
  local_30 = *(undefined4 *)(iVar4 + 0x5c);
  local_2c = *(undefined4 *)(iVar4 + 0x60);
  local_28 = *(undefined4 *)(iVar4 + 100);
  local_24 = *(undefined4 *)(iVar4 + 0x68);
  local_20 = *(undefined4 *)(iVar4 + 0x6c);
  local_1c = *(undefined4 *)(iVar4 + 0x70);
  local_18 = *(undefined4 *)(iVar4 + 0x74);
  local_14 = *(undefined4 *)(iVar4 + 0x78);
  local_10 = *(undefined4 *)(iVar4 + 0x7c);
  local_c = *(undefined4 *)(iVar4 + 0x80);
  FUN_80233cb8((double)fVar3,(double)fVar2,(double)fVar1,&local_38,&local_38);
  iVar4 = FUN_80321010(param_1);
  if (iVar4 != 0) {
    iVar4 = FUN_80321010(param_1);
    FUN_80311368(iVar4,&local_38);
  }
  return;
}
