// ===== 80035368 FUN_80035368 =====

/* WARNING: Removing unreachable block (ram,0x800354dc) */
/* WARNING: Removing unreachable block (ram,0x800354d4) */
/* WARNING: Removing unreachable block (ram,0x80035380) */
/* WARNING: Removing unreachable block (ram,0x80035378) */

void FUN_80035368(undefined8 param_1,double param_2,int param_3)

{
  ushort uVar1;
  char *pcVar2;
  float afStack_58 [4];
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  pcVar2 = *(char **)(*(int *)(param_3 + 0xc0) + 4);
  if (pcVar2 != (char *)0x0) {
    local_3c = *(float *)(param_3 + 0x98);
    local_38 = *(float *)(param_3 + 0x9c);
    local_34 = *(float *)(param_3 + 0xa0);
    local_48 = *(float *)(param_3 + 0xb4);
    local_44 = *(undefined4 *)(param_3 + 0xb8);
    local_40 = *(undefined4 *)(param_3 + 0xbc);
    if (*(int *)(pcVar2 + 4) != 0) {
      FUN_80034d78(param_1,&local_3c,pcVar2);
      uVar1 = *(ushort *)(*(int *)(param_3 + 0x3c) + 0x5c);
      if ((uVar1 & 0x8000) == 0) {
        if ((uVar1 & 0x4000) != 0) {
          local_3c = local_3c * *(float *)(param_3 + 0xc4);
          local_38 = local_38 * *(float *)(param_3 + 0xc4);
          local_34 = local_34 * *(float *)(param_3 + 0xc4);
        }
      }
      else {
        local_38 = local_38 * *(float *)(param_3 + 0xc4);
      }
      FUN_8004c6dc(param_2,(float *)(param_3 + 0x98),(float *)(param_3 + 0x98),&local_3c);
    }
    if (*(int *)(pcVar2 + 8) != 0) {
      FUN_80035074(param_1,afStack_58,(int)pcVar2);
      FUN_80042b84(param_2,(float *)(param_3 + 0xa4),(float *)(param_3 + 0xa4),afStack_58);
    }
    if (*(int *)(pcVar2 + 0xc) != 0) {
      FUN_800351f4(param_1,&local_48,(int)pcVar2);
      FUN_8004c6dc(param_2,(float *)(param_3 + 0xb4),(float *)(param_3 + 0xb4),&local_48);
    }
    *(ushort *)(param_3 + 0x34) = *(ushort *)(param_3 + 0x34) | 0x400;
  }
  return;
}
