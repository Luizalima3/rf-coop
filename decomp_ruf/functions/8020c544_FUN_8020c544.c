// ===== 8020c544 FUN_8020c544 =====

/* WARNING: Removing unreachable block (ram,0x8020c5b8) */
/* WARNING: Removing unreachable block (ram,0x8020c5b4) */
/* WARNING: Removing unreachable block (ram,0x8020c5b0) */
/* WARNING: Removing unreachable block (ram,0x8020c5ac) */
/* WARNING: Removing unreachable block (ram,0x8020c590) */
/* WARNING: Removing unreachable block (ram,0x8020c58c) */
/* WARNING: Removing unreachable block (ram,0x8020c588) */
/* WARNING: Removing unreachable block (ram,0x8020c584) */

void FUN_8020c544(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  
  FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),6);
  iVar4 = DAT_805710e0 * 0x6d0;
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(&DAT_803d19fc + iVar4) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(&DAT_803d1a00 + iVar4) = uVar2;
  *(undefined4 *)(&DAT_803d1a04 + iVar4) = uVar1;
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(&DAT_803d1a08 + iVar4) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(&DAT_803d1a0c + iVar4) = uVar2;
  dVar3 = DOUBLE_805767b8;
  *(undefined4 *)(&DAT_803d1a10 + iVar4) = uVar1;
  *(float *)(&DAT_803d1a14 + iVar4) =
       FLOAT_805767b0 *
       (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 0xe8) ^ 0x80000000) - dVar3);
  return;
}
