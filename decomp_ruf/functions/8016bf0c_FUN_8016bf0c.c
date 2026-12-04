// ===== 8016bf0c FUN_8016bf0c =====

void FUN_8016bf0c(undefined4 param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_800b32fc(param_2);
  if (iVar1 == 0) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  else {
    bVar2 = FUN_800b2ea8(param_2);
    if (bVar2) {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
    else if ((*(uint *)(param_2 + 0xe88) & 0x80) == 0) {
      if (9 < *(int *)(param_2 + 0xd60)) {
        *(uint *)(param_2 + 0xe88) =
             *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
      }
    }
    else {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
  }
  return;
}
