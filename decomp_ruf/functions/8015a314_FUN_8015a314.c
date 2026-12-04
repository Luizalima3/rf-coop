// ===== 8015a314 FUN_8015a314 =====

void FUN_8015a314(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x6ac;
  iVar1 = 0;
  do {
    if ((int)(*(uint *)(iVar2 + 0x34) << 2 | *(uint *)(iVar2 + 0x34) >> 0x1e) < 0) {
      FUN_80159390(iVar2,1);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x3c;
  } while (iVar1 < 4);
  *(undefined4 *)(param_1 + 0x79c) = 0;
  return;
}
