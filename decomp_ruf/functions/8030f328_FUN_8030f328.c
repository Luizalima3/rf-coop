// ===== 8030f328 FUN_8030f328 =====

undefined4 FUN_8030f328(int *param_1,undefined4 *param_2,int param_3,int param_4)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1[1] + param_3 * 8;
  iVar3 = FUN_8030e93c((uint)*(byte *)(iVar3 + 0xc),*(int *)(iVar3 + 0x10),param_1[1] + 8);
  iVar3 = FUN_8030e93c((uint)*(byte *)(iVar3 + 0x10),*(int *)(iVar3 + 0x14),param_1[1] + 8);
  iVar3 = iVar3 + param_4 * 8;
  puVar2 = (undefined4 *)FUN_8030e93c((uint)*(byte *)(iVar3 + 4),*(int *)(iVar3 + 8),param_1[1] + 8)
  ;
  iVar3 = *param_1;
  *param_2 = *puVar2;
  *(undefined1 *)(param_2 + 1) = *(undefined1 *)(puVar2 + 1);
  *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)(puVar2 + 2);
  *(undefined1 *)((int)param_2 + 6) = *(undefined1 *)((int)puVar2 + 5);
  *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)((int)puVar2 + 6);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)((int)puVar2 + 7);
  *(undefined1 *)((int)param_2 + 9) = *(undefined1 *)(puVar2 + 3);
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)((int)puVar2 + 0xd);
  fVar1 = FLOAT_80577838;
  if (*(ushort *)(iVar3 + 6) < 0x101) {
    *(undefined1 *)((int)param_2 + 10) = 0x40;
    *(undefined1 *)((int)param_2 + 0xb) = 0;
    param_2[4] = fVar1;
  }
  else {
    *(undefined1 *)((int)param_2 + 10) = *(undefined1 *)((int)puVar2 + 0xe);
    *(undefined1 *)((int)param_2 + 0xb) = *(undefined1 *)((int)puVar2 + 0xf);
    param_2[4] = puVar2[4];
  }
  return 1;
}
