// ===== 80035258 FUN_80035258 =====

/* WARNING: Removing unreachable block (ram,0x80035344) */
/* WARNING: Removing unreachable block (ram,0x80035268) */

void FUN_80035258(undefined8 param_1,int param_2)

{
  float fVar1;
  ushort uVar2;
  float *pfVar3;
  char *pcVar4;
  
  pcVar4 = *(char **)(*(int *)(param_2 + 0xc0) + 4);
  if (pcVar4 != (char *)0x0) {
    pfVar3 = (float *)(param_2 + 0x98);
    if (*(int *)(pcVar4 + 4) != 0) {
      FUN_80034d78(param_1,pfVar3,pcVar4);
      uVar2 = *(ushort *)(*(int *)(param_2 + 0x3c) + 0x5c);
      if ((uVar2 & 0x8000) == 0) {
        if ((uVar2 & 0x4000) != 0) {
          fVar1 = *(float *)(param_2 + 0xc4);
          *pfVar3 = *pfVar3 * fVar1;
          *(float *)(param_2 + 0x9c) = *(float *)(param_2 + 0x9c) * fVar1;
          *(float *)(param_2 + 0xa0) = *(float *)(param_2 + 0xa0) * fVar1;
        }
      }
      else {
        *(float *)(param_2 + 0x9c) = *(float *)(param_2 + 0x9c) * *(float *)(param_2 + 0xc4);
      }
    }
    if (*(int *)(pcVar4 + 8) != 0) {
      FUN_80035074(param_1,(float *)(param_2 + 0xa4),(int)pcVar4);
    }
    if (*(int *)(pcVar4 + 0xc) != 0) {
      FUN_800351f4(param_1,(float *)(param_2 + 0xb4),(int)pcVar4);
    }
    *(ushort *)(param_2 + 0x34) = *(ushort *)(param_2 + 0x34) | 0x400;
  }
  return;
}
