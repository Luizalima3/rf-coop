// ===== 802c0a78 FUN_802c0a78 =====

void FUN_802c0a78(int param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  
  iVar5 = *param_2;
  if (iVar5 == 0) {
    return;
  }
  if (param_3 != 0) {
    if ((*(char *)(iVar5 + 0x5c) == '\x02') && (param_2[3] == 2)) {
      iVar5 = param_2[2];
      *(int *)(param_1 + 8) = param_2[1];
      *(int *)(param_1 + 0xc) = iVar5;
    }
    else {
      iVar3 = *param_2;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar5 + 0x20);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(iVar3 + 0x24);
    }
  }
  puVar7 = (uint *)*param_2;
  *(uint *)(param_1 + 0x10) = puVar7[1];
  uVar6 = *puVar7;
  *(uint *)(param_1 + 0x14) = uVar6;
  *(uint *)(param_1 + 0x18) = puVar7[2];
  if (*(char *)(puVar7 + 0x17) != '\x02') {
    return;
  }
  if (param_2[3] != 2) {
    return;
  }
  uVar1 = puVar7[0x18];
  uVar2 = puVar7[0x19];
  uVar4 = puVar7[0x1a];
  if ((uVar1 & 0x10) != 0) {
    *(uint *)(param_1 + 0x14) = uVar6 | 0x800;
  }
  if ((uVar2 & 0x10) != 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x800;
  }
  if ((uVar4 & 0x10) != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x800;
  }
  if ((uVar1 & 0x400) != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x10;
  }
  if ((uVar2 & 0x400) != 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x10;
  }
  if ((uVar4 & 0x400) != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x10;
  }
  if ((uVar1 & 0x1000) != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x1000;
  }
  if ((uVar2 & 0x1000) != 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x1000;
  }
  if ((uVar4 & 0x1000) != 0) {
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x1000;
  }
  if ((uVar1 & 0x800) != 0) {
    *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) | 0x8000;
  }
  if ((uVar2 & 0x800) != 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x8000;
  }
  if ((uVar4 & 0x800) == 0) {
    return;
  }
  *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) | 0x8000;
  return;
}
