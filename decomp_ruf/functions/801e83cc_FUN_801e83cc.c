// ===== 801e83cc FUN_801e83cc =====

void FUN_801e83cc(int *param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((-1 < param_2) && (param_2 < 0x14)) {
    piVar5 = param_1 + param_2 * 0x15 + 0xd3;
    uVar1 = FUN_80320fe4(piVar5);
    if (uVar1 != 0) {
      local_48 = param_1[0xd2];
      pcVar2 = (char *)FUN_8014a204(&local_48,param_2);
      FUN_8014a224(&local_20,&local_48,param_2);
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      local_2c = *puVar3;
      local_28 = puVar3[1];
      local_24 = puVar3[2];
      if ((pcVar2 != (char *)0x0) && (iVar4 = FUN_80031be0(param_1[0x1c],pcVar2), iVar4 != 0)) {
        iVar4 = *(int *)(iVar4 + 0x50);
        local_2c = *(undefined4 *)(iVar4 + 0xc);
        local_28 = *(undefined4 *)(iVar4 + 0x1c);
        local_24 = *(undefined4 *)(iVar4 + 0x2c);
      }
      local_38 = local_2c;
      local_34 = local_28;
      local_30 = local_24;
      FUN_8015811c(piVar5,&local_38);
      local_44 = local_20;
      local_40 = local_1c;
      local_3c = local_18;
      FUN_801581cc(piVar5,&local_44);
    }
  }
  return;
}
