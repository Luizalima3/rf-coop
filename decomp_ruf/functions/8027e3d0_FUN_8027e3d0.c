// ===== 8027e3d0 FUN_8027e3d0 =====

bool FUN_8027e3d0(char *param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined2 local_78 [2];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_40 = 0x17;
  local_28 = CONCAT22(local_28._0_2_,6);
  local_78[0] = param_3;
  local_74 = param_4;
  local_14 = param_5;
  FUN_80004338((uint)&local_3c,(uint)&local_74,4);
  FUN_80004338((uint)&local_38,(uint)local_78,2);
  local_20 = CONCAT22(local_78[0],local_20._2_2_);
  local_1c = local_74;
  local_70 = local_40;
  local_6c = local_3c;
  local_68 = local_38;
  local_64 = local_34;
  local_60 = local_30;
  local_5c = local_2c;
  local_58 = local_28;
  local_50 = local_20;
  local_4c = local_74;
  local_48 = local_18;
  local_44 = local_14;
  local_54 = param_2;
  local_24 = param_2;
  FUN_8022c2b0();
  FUN_8022c2b0();
  iVar3 = (int)(char)(param_1[1] - *param_1);
  if (iVar3 < 0) {
    iVar3 = (int)(char)((param_1[1] - *param_1) + (char)*(undefined4 *)(param_1 + 8));
  }
  FUN_8022c2d8();
  bVar1 = *(int *)(param_1 + 8) + -1 != iVar3;
  if (bVar1) {
    FUN_8000443c(*(int *)(param_1 + 4) + param_1[1] * 0x30,0,0x30);
    FUN_80004338(*(int *)(param_1 + 4) + param_1[1] * 0x30,(uint)&local_70,0x30);
    cVar2 = param_1[1];
    param_1[1] = cVar2 + 1U &
                 ~((char)~((byte)((uint)((int)cVar2 - (*(int *)(param_1 + 8) + -1)) >> 0x18) |
                          (byte)((uint)((*(int *)(param_1 + 8) + -1) - (int)cVar2) >> 0x18)) >> 7);
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  return bVar1;
}
