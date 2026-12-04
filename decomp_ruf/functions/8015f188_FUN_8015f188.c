// ===== 8015f188 FUN_8015f188 =====

uint FUN_8015f188(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0x2e8) {
    uVar1 = (uint)*(ushort *)(param_1 + param_2 * 0x34 + 0x2860);
  }
  if ((param_3 != 0) && (param_3 < 0xb)) {
    uVar1 = (uint)(((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80574a28) *
                   DOUBLE_80574a20 *
                   ((double)CONCAT44(0x43300000,param_3 - 1 ^ 0x80000000) - DOUBLE_80574a30) +
                  ((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80574a28));
  }
  return uVar1;
}
