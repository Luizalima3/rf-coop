// ===== 801c5708 FUN_801c5708 =====

void FUN_801c5708(int param_1,int param_2)

{
  int iVar1;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((*(int *)(param_1 + 0x1d0) != 0) &&
     (iVar1 = FUN_80031be0(*(int *)(param_2 + 0x70),DAT_80570970), iVar1 != 0)) {
    iVar1 = *(int *)(iVar1 + 0x50);
    local_18 = *(undefined4 *)(iVar1 + 0x2c);
    local_1c = *(undefined4 *)(iVar1 + 0x1c);
    local_20 = *(float *)(iVar1 + 0xc);
    local_2c = DAT_804890ec;
    local_28 = DAT_804890f0;
    local_24 = DAT_804890f4;
    FUN_802343c8((double)FLOAT_80575d58,&local_2c,&local_2c);
    FUN_80234380(&local_20,&local_2c,&local_20);
    local_38 = local_20;
    local_34 = local_1c;
    local_30 = local_18;
    FUN_8015811c(*(int **)(param_1 + 0x1d0),&local_38);
  }
  return;
}
