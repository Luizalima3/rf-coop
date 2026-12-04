// ===== 8016c108 FUN_8016c108 =====

void FUN_8016c108(undefined4 param_1,int param_2)

{
  bool bVar1;
  
  bVar1 = FUN_800b2ea8(param_2);
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  else if ((*(uint *)(param_2 + 0xe88) & 0x80) == 0) {
    if (0x1d < *(int *)(param_2 + 0xd60)) {
      *(uint *)(param_2 + 0xe88) =
           *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
    }
  }
  else {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}
