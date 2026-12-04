// ===== 802c0244 FUN_802c0244 =====

/* WARNING: Removing unreachable block (ram,0x802c03c4) */
/* WARNING: Removing unreachable block (ram,0x802c03bc) */
/* WARNING: Removing unreachable block (ram,0x802c025c) */
/* WARNING: Removing unreachable block (ram,0x802c0254) */

void FUN_802c0244(int param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  float local_30;
  float local_2c;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0x50))();
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    local_30 = *(float *)(iVar1 + 0x4c);
    local_2c = *(float *)(iVar1 + 0x50);
    dVar4 = (double)*(float *)(iVar1 + 0x90);
    dVar3 = (double)*(float *)(iVar1 + 0xa0);
    local_38 = DAT_8034862c;
    local_37 = DAT_8034862d;
    local_36 = DAT_8034862e;
    local_35 = DAT_8034862f;
    if (*(char *)(param_1 + 4) != '\0') {
      local_38 = 0;
      local_36 = 0xff;
    }
    dVar2 = (double)(float)(dVar3 - (double)(local_2c * DAT_80348630));
    FUN_802befa0((double)(float)(dVar4 - (double)(local_30 * DAT_80348630)),dVar2,
                 (double)(float)(dVar4 + (double)(local_30 * DAT_80348630)),dVar2,
                 (double)DAT_80348628,8,(undefined4 *)&local_38);
    dVar2 = (double)(float)(dVar4 + (double)(local_30 * DAT_80348630));
    FUN_802befa0(dVar2,(double)(float)(dVar3 - (double)(local_2c * DAT_80348630)),dVar2,
                 (double)(float)(dVar3 + (double)(local_2c * DAT_80348630)),(double)DAT_80348628,8,
                 (undefined4 *)&local_38);
    dVar2 = (double)(float)(dVar3 + (double)(local_2c * DAT_80348630));
    FUN_802befa0((double)(float)(dVar4 + (double)(local_30 * DAT_80348630)),dVar2,
                 (double)(float)(dVar4 - (double)(local_30 * DAT_80348630)),dVar2,
                 (double)DAT_80348628,8,(undefined4 *)&local_38);
    dVar4 = (double)(float)(dVar4 - (double)(local_30 * DAT_80348630));
    FUN_802befa0(dVar4,(double)(float)(dVar3 + (double)(local_2c * DAT_80348630)),dVar4,
                 (double)(float)(dVar3 - (double)(local_2c * DAT_80348630)),(double)DAT_80348628,8,
                 (undefined4 *)&local_38);
  }
  return;
}
