// ===== 8019eb54 FUN_8019eb54 =====

void FUN_8019eb54(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = 0;
  iVar3 = param_1;
  do {
    if ((*(int *)(iVar3 + 0x10) != -1) && (*(int **)(iVar3 + 0xc) != (int *)0x0)) {
      uVar1 = FUN_80320fe4(*(int **)(iVar3 + 0xc));
      if (uVar1 == 0) {
        FUN_8019ed94(param_1,iVar2);
      }
      else {
        local_1c = *(float *)(iVar3 + 0x14);
        local_18 = *(undefined4 *)(iVar3 + 0x18);
        local_14 = *(undefined4 *)(iVar3 + 0x1c);
        FUN_8019eea0(param_1,*(int *)(iVar3 + 0x10),&local_1c);
        local_28 = local_1c;
        local_24 = local_18;
        local_20 = local_14;
        FUN_8015811c(*(int **)(iVar3 + 0xc),&local_28);
      }
    }
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x14;
  } while (iVar2 < 0x20);
  return;
}
