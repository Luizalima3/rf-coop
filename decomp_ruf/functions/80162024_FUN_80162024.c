// ===== 80162024 FUN_80162024 =====

undefined4 FUN_80162024(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_d8 [21];
  undefined4 local_84;
  int local_80;
  int *local_7c;
  int aiStack_78 [20];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = FUN_80161f9c(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_8016172c(auStack_d8);
    local_80 = *(int *)(param_2 + 0x58);
    FUN_80051534(aiStack_78,local_80);
    if (local_80 == 0) {
      local_7c = (int *)0x0;
    }
    else {
      local_7c = aiStack_78;
    }
    local_28 = *(undefined4 *)(param_2 + 0xb0);
    local_24 = *(undefined4 *)(param_2 + 0xb4);
    local_20 = *(undefined4 *)(param_2 + 0xb8);
    local_18 = *(undefined4 *)(param_2 + 0xc0);
    local_14 = *(undefined4 *)(param_2 + 0xc4);
    local_10 = *(undefined4 *)(param_2 + 200);
    FUN_80004338((uint)auStack_1c,param_2 + 0xbc,4);
    iVar1 = *(int *)(param_1 + 0x58);
    *(int *)(param_2 + 0x58) = iVar1;
    FUN_80051534((int *)(param_2 + 0x60),iVar1);
    if (*(int *)(param_2 + 0x58) == 0) {
      *(undefined4 *)(param_2 + 0x5c) = 0;
    }
    else {
      *(int *)(param_2 + 0x5c) = param_2 + 0x60;
    }
    *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
    *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
    *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
    *(undefined4 *)(param_2 + 200) = *(undefined4 *)(param_1 + 200);
    FUN_80004338(param_2 + 0xbc,param_1 + 0xbc,4);
    *(int *)(param_1 + 0x58) = local_80;
    FUN_80051534((int *)(param_1 + 0x60),local_80);
    if (*(int *)(param_1 + 0x58) == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    else {
      *(int *)(param_1 + 0x5c) = param_1 + 0x60;
    }
    *(undefined4 *)(param_1 + 0xb0) = local_28;
    *(undefined4 *)(param_1 + 0xb4) = local_24;
    *(undefined4 *)(param_1 + 0xb8) = local_20;
    *(undefined4 *)(param_1 + 0xc0) = local_18;
    *(undefined4 *)(param_1 + 0xc4) = local_14;
    *(undefined4 *)(param_1 + 200) = local_10;
    FUN_80004338(param_1 + 0xbc,(uint)auStack_1c,4);
    local_80 = 0;
    local_7c = (int *)0x0;
    local_84 = 0;
    FUN_801617b8((int)auStack_d8,-1);
    uVar2 = 1;
  }
  return uVar2;
}
