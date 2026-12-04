// ===== 800452a4 FUN_800452a4 =====

void FUN_800452a4(int param_1)

{
  FUN_8004b820((uint)*(ushort *)(param_1 + 0x1ec),(uint)*(ushort *)(param_1 + 0x1ee),
               *(uint *)(&DAT_8034f858 + *(int *)(param_1 + 0x194) * 4),0);
  FUN_8004b830(0,0,(uint)*(ushort *)(param_1 + 0x1ec),(uint)*(ushort *)(param_1 + 0x1ee));
  FUN_8004b844(*(uint *)(param_1 + 0x1e8),1,(uint)*(byte *)(param_1 + 0x1f0));
  thunk_FUN_802505f4();
  return;
}
