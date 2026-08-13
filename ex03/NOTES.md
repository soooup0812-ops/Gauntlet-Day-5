# When NOT to use a pattern

## Singleton, refuse when: Singleton is being used as global state in disguise
Instead: pass AudioManager& or Audiomanager to classes that need it (Dependency Injection)
Testability cost: a Singleton creates shared global state so any class can access and modify the same instance, making dependencies hidden. Changes made through one part of the program can affect other parts that use the same Singleton without you knowing.

## <Visitor>, refuse when: Types frequently change or get added
Instead: use polymorphism and put relevant operations as a virtual function in classes
Testability cost: adding a new type with visitor requires adding a new visit overload to visitor and adding it to every concrete visitor, so tests for the new type need changes to multiple visitor classes 