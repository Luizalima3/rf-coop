// ===== 80156d88 FUN_80156d88 =====

void FUN_80156d88(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2,param_1);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  uVar5 = (uint)DAT_80492824;
  uVar4 = (uint)DAT_80492825;
LAB_80156df0:
  iVar3 = FUN_80156d6c(uVar5,uVar4,(uint)*(byte *)(param_1 + 0x52),(uint)*(byte *)(param_1 + 0x53));
  if (iVar3 < 5) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x53);
  *(char *)(param_1 + 0x53) = cVar1 + '\x05';
  if (0x3b < (byte)(cVar1 + 5U)) goto code_r0x80156e24;
  goto LAB_80156e54;
code_r0x80156e24:
  cVar1 = *(char *)(param_1 + 0x52);
  *(undefined1 *)(param_1 + 0x53) = 0;
  *(char *)(param_1 + 0x52) = cVar1 + '\x01';
  if (0x17 < (byte)(cVar1 + 1U)) {
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  iVar3 = FUN_80156eb8(param_1);
  if (iVar3 == 0) {
LAB_80156e54:
    if ((-1 < *(int *)(param_1 + *(int *)(param_1 + 0x4c) * 4 + 0x28)) &&
       (iVar3 = FUN_80155bf4(*(int *)(param_1 + 0x4c),(uint *)(param_1 + 0x44)), iVar3 != 0)) {
      FUN_80155f6c(*(int *)(param_1 + *(int *)(param_1 + 0x4c) * 4 + 0x28),*(int *)(param_1 + 0x4c),
                   (int *)(param_1 + 0x44));
    }
  }
  goto LAB_80156df0;
}
