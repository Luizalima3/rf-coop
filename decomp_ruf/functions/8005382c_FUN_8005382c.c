// ===== 8005382c FUN_8005382c =====

void FUN_8005382c(double param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_3 * 0x70;
  iVar2 = param_2 * 0x70;
  uRam805710f5 = (char)(int)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                         (uint)(byte)(&DAT_803d2809)
                                                                                     [iVar1]) -
                                                       DOUBLE_805722c8) -
                                               (float)((double)CONCAT44(0x43300000,
                                                                        (uint)(byte)(&DAT_803d2809)
                                                                                    [iVar2]) -
                                                      DOUBLE_805722c8)) +
                            (double)(float)((double)CONCAT44(0x43300000,
                                                             (uint)(byte)(&DAT_803d2809)[iVar2]) -
                                           DOUBLE_805722c8));
  DAT_805710f4 = (char)(int)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                         (uint)(byte)(&DAT_803d2808)
                                                                                     [iVar1]) -
                                                       DOUBLE_805722c8) -
                                               (float)((double)CONCAT44(0x43300000,
                                                                        (uint)(byte)(&DAT_803d2808)
                                                                                    [iVar2]) -
                                                      DOUBLE_805722c8)) +
                            (double)(float)((double)CONCAT44(0x43300000,
                                                             (uint)(byte)(&DAT_803d2808)[iVar2]) -
                                           DOUBLE_805722c8));
  uRam805710f6 = (char)(int)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                         (uint)(byte)(&DAT_803d280a)
                                                                                     [iVar1]) -
                                                       DOUBLE_805722c8) -
                                               (float)((double)CONCAT44(0x43300000,
                                                                        (uint)(byte)(&DAT_803d280a)
                                                                                    [iVar2]) -
                                                      DOUBLE_805722c8)) +
                            (double)(float)((double)CONCAT44(0x43300000,
                                                             (uint)(byte)(&DAT_803d280a)[iVar2]) -
                                           DOUBLE_805722c8));
  uRam805710f7 = (char)(int)(param_1 * (double)((float)((double)CONCAT44(0x43300000,
                                                                         (uint)(byte)(&DAT_803d280b)
                                                                                     [iVar1]) -
                                                       DOUBLE_805722c8) -
                                               (float)((double)CONCAT44(0x43300000,
                                                                        (uint)(byte)(&DAT_803d280b)
                                                                                    [iVar2]) -
                                                      DOUBLE_805722c8)) +
                            (double)(float)((double)CONCAT44(0x43300000,
                                                             (uint)(byte)(&DAT_803d280b)[iVar2]) -
                                           DOUBLE_805722c8));
  return;
}
