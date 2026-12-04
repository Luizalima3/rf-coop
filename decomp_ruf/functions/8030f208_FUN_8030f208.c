// ===== 8030f208 FUN_8030f208 =====

undefined4 FUN_8030f208(int *param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[1] + param_3 * 8;
  pbVar1 = (byte *)FUN_8030e93c((uint)*(byte *)(iVar3 + 0xc),*(int *)(iVar3 + 0x10),param_1[1] + 8);
  puVar2 = (undefined4 *)FUN_8030e93c((uint)*pbVar1,*(int *)(pbVar1 + 4),param_1[1] + 8);
  if (*(ushort *)(*param_1 + 6) < 0x102) {
    if (*(ushort *)(*param_1 + 6) < 0x101) {
      *param_2 = FLOAT_80577838;
      *(undefined1 *)(param_2 + 1) = 0x40;
      *(undefined1 *)((int)param_2 + 5) = 0;
      *(undefined1 *)((int)param_2 + 6) = 0;
      *(undefined1 *)((int)param_2 + 7) = 0;
      *(undefined1 *)(param_2 + 2) = 0;
      *(undefined1 *)((int)param_2 + 9) = 0x7f;
    }
    else {
      *param_2 = *puVar2;
      *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar2 + 1);
      *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)((int)puVar2 + 5);
      *(undefined1 *)((int)param_2 + 6) = 0;
      *(undefined1 *)((int)param_2 + 7) = 0;
      *(undefined1 *)(param_2 + 2) = 0;
      *(undefined1 *)((int)param_2 + 9) = 0x7f;
    }
  }
  else {
    *param_2 = *puVar2;
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar2 + 1);
    *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)((int)puVar2 + 5);
    *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)((int)puVar2 + 6);
    *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)((int)puVar2 + 7);
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(puVar2 + 2);
    *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)((int)puVar2 + 9);
  }
  return 1;
}
