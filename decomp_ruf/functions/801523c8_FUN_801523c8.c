// ===== 801523c8 FUN_801523c8 =====

void FUN_801523c8(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  
  if (*(int *)(param_2 + 0x100) == 1) {
    if (FLOAT_80574858 <= *(float *)(*(int *)(param_2 + 0x70) + 0x54)) {
      puVar4 = (undefined1 *)(param_2 + 0x16a0);
      iVar3 = 0;
      do {
        if (puVar4[0x3c] == '\0') {
          FUN_801548c4(param_2 + 0x36c);
          FUN_80152a9c(puVar4);
        }
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 0x1f0;
      } while (iVar3 < 2);
    }
  }
  FUN_80153204(param_2 + 0x16a0);
  pcVar5 = (char *)(param_2 + 0x1890);
  FUN_80153204((int)pcVar5);
  if (((*(int *)(param_2 + 0x100) == 2) && (*(int *)(param_2 + 0x1778) == 4)) &&
     (*(int *)(param_2 + 0x1968) == 4)) {
    FUN_800b5248((double)FLOAT_8057484c,param_2,3,1,0,0,0);
  }
  if (*(int *)(param_2 + 0x100) == 3) {
    if (FLOAT_8057485c <= *(float *)(*(int *)(param_2 + 0x70) + 0x54)) {
      if (*(char *)(param_2 + 0x16a0) != '\0') {
        *(undefined1 *)(param_2 + 0x16a0) = 0;
      }
      if (*pcVar5 != '\0') {
        *pcVar5 = '\0';
      }
    }
  }
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 3) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}
