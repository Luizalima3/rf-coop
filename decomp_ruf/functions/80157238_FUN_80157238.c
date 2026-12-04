// ===== 80157238 FUN_80157238 =====

void FUN_80157238(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x10))(piVar3,param_1);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
LAB_80157290:
  iVar2 = FUN_80156d6c(5,0,(uint)*(byte *)(param_1 + 0x52),(uint)*(byte *)(param_1 + 0x53));
  if (iVar2 < 5) {
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
    return;
  }
  cVar1 = *(char *)(param_1 + 0x53);
  *(char *)(param_1 + 0x53) = cVar1 + '\x05';
  if (0x3b < (byte)(cVar1 + 5U)) goto code_r0x801572c4;
  goto LAB_801572f4;
code_r0x801572c4:
  cVar1 = *(char *)(param_1 + 0x52);
  *(undefined1 *)(param_1 + 0x53) = 0;
  *(char *)(param_1 + 0x52) = cVar1 + '\x01';
  if (0x17 < (byte)(cVar1 + 1U)) {
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  iVar2 = FUN_80156eb8(param_1);
  if (iVar2 == 0) {
LAB_801572f4:
    if ((-1 < *(int *)(param_1 + *(int *)(param_1 + 0x4c) * 4 + 0x28)) &&
       (iVar2 = FUN_80155bf4(*(int *)(param_1 + 0x4c),(uint *)(param_1 + 0x44)), iVar2 != 0)) {
      FUN_80155f6c(*(int *)(param_1 + *(int *)(param_1 + 0x4c) * 4 + 0x28),*(int *)(param_1 + 0x4c),
                   (int *)(param_1 + 0x44));
    }
  }
  goto LAB_80157290;
}
