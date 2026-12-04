// ===== 80116ddc FUN_80116ddc =====

void FUN_80116ddc(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (DAT_8057115c == 10) {
    piVar3 = (int *)(param_1 + 0x20);
    iVar2 = 0;
    do {
      if ((*(int *)(param_1 + 0x1c) != 0) && (uVar1 = FUN_80320fe4(piVar3), uVar1 != 0)) {
        FUN_800b0d04(&local_28,*(int **)(param_1 + 0x1c));
        local_1c = local_28;
        local_18 = local_24;
        local_14 = local_20;
        FUN_8015811c(piVar3,&local_1c);
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0x16;
      param_1 = param_1 + 0x58;
    } while (iVar2 < 10);
  }
  return;
}
