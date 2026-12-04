// ===== 80100bb4 FUN_80100bb4 =====

void FUN_80100bb4(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 local_44;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined4 local_24 [3];
  longlong local_18;
  
  FUN_80100dc4(local_24,param_1);
  local_38 = local_24[0];
  FUN_80100dc4(auStack_30,param_1);
  local_34 = local_2c;
  iVar1 = (**(code **)(*(int *)*param_1 + 0x68))();
  local_40 = *(undefined2 *)(iVar1 + 0x18);
  local_3e = *(undefined2 *)(iVar1 + 0x1a);
  local_3c = *(undefined2 *)(iVar1 + 0x1c);
  local_3a = *(undefined2 *)(iVar1 + 0x1e);
  local_44 = FUN_80100674(param_1,&local_40);
  uVar2 = FUN_801010c4(param_1);
  local_44 = CONCAT31(local_44._0_3_,uVar2);
  FUN_80100f50(param_1);
  DAT_804d90e8 = param_1[6];
  DAT_804d90ec = param_1[7];
  FUN_80004338(0x804d90f0,(uint)&local_44,4);
  FUN_80194634(-0x7fb26fb8,param_2);
  local_18 = (longlong)(int)*(float *)(*param_1 + 0x4c);
  FUN_801946d0(-0x7fb26fb8,(int)*(float *)(*param_1 + 0x4c));
  FUN_80194990(-0x7fb26fb8,param_2,param_3,&local_38);
  return;
}
